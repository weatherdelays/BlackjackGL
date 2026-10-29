#pragma once

#include "core/buffers.hpp"
#include "core/shader.hpp"
#include "core/texture.hpp"
#include "core/window.hpp"

#include "utils.hpp"

class interface
{
public:

    void draw(window& w, shader& s);

private:

};

namespace GUI
{
    // helper functions

    inline bool isHoveringElement(window& w, glm::vec2 elementPos, glm::vec2 elementScale)
    {
        // returns true if the mouse is hovering the GUI element
        double mouseX, mouseY;
        glfwGetCursorPos(w.getWindow(), &mouseX, &mouseY);

        double normalizedMouseX = mouseX / w.sizeX;
        double normalizedMouseY = mouseY / w.sizeY;

        //std::cout << "mouse pos: ( " << normalizedMouseX << ", " << normalizedMouseY << " )" << std::endl;

        bool isHoveringX = (elementPos.x < normalizedMouseX) && ((elementPos.x + elementScale.x) > normalizedMouseX);
        bool isHoveringY = (elementPos.y < normalizedMouseY) && ((elementPos.y + elementScale.y) > normalizedMouseY);

        return isHoveringX && isHoveringY;
    }

    inline bool getMousePress(window& w)
    {
        // returns true only on the first frame MB1 is pressed
        static bool firstPress = true;

        bool isPressed = glfwGetMouseButton(w.getWindow(), GLFW_MOUSE_BUTTON_1);

        if(isPressed && firstPress)
        {
            firstPress = false;
            return true;
        }
        else if (!isPressed)
        {
            firstPress = true;
        }

        return false;
    }

    inline glm::vec2 adjustPosition(glm::vec2 position, glm::vec2 scale)
    {
        // adjust the normalized position input to work with opengl's -1 to 1 coords
        glm::vec2 adjustedPos;

        adjustedPos.x = (((position.x) * 2.0f) - 1.0f) + scale.x;
        adjustedPos.y = 0 - (((position.y) * 2.0f) - 1.0f) - scale.y;

        return adjustedPos;
    }

    // GUI element types
    
    // if retain aspect is true, it will use the x value of scale normally
    // then multiply the y value with the aspect ratio of the texture (y/x)
    // everything else is self explanitory

    inline bool button(window& w, shader& s, texture& t, glm::vec2 position, glm::vec2 scale, bool retainAspect)
    {
        static bool init = true;

        static EBO ebo;
        static VAO vao;
        static VBO vbo;

        if(retainAspect) { scale.y = scale.y * (static_cast<float>(t.height) / t.width); }

        if(init)
        {
            vao.init();
            vbo.init(rectVertices, rectVertices.size() * sizeof(float));
            ebo.init(rectIndices, rectIndices.size() * sizeof(unsigned int));

            vao.setAttrib(0, 3, 5 * sizeof(float), (void*)0);
            vao.setAttrib(1, 2, 5 * sizeof(float), (void*)(3 * sizeof(float)));

            init = false;
        }

        s.use();
        vao.bind();

        glm::vec2 adjustedPos = adjustPosition(position, scale);
        
        glm::mat4 GUImatrix(1.0f);
        GUImatrix = glm::translate(GUImatrix, glm::vec3(adjustedPos, 0.0f));
        GUImatrix = glm::scale(GUImatrix, glm::vec3(scale, 1.0f));

        s.setMat4("model", GUImatrix);

        t.bind();

        glDrawElements(GL_TRIANGLES, (GLsizei)rectIndices.size(), GL_UNSIGNED_INT, 0);

        t.unbind();

        bool isHovering = isHoveringElement(w, position, scale);
        s.setBool("isHovering", isHovering);

        return isHovering && getMousePress(w);
    }
}