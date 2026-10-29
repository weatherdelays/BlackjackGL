#pragma once

#include "core/buffers.hpp"
#include "core/shader.hpp"
#include "core/texture.hpp"

#include "utils.hpp"

class interface
{
public:

    void draw(shader& s);

private:

};

namespace GUI
{
    // GUI element types
    
    // if retain aspect is true, it will use the x value of scale normally
    // then override the y value with the aspect ratio of the texture (x/y)
    // everything else is self explanitory

    static bool button(shader& s, texture& t, glm::vec2 position, glm::vec2 scale, bool retainAspect)
    {
        static bool init = true;

        static EBO ebo;
        static VAO vao;
        static VBO vbo;

        if(init)
        {
            vao.init();
            vbo.init(rectVertices, rectVertices.size() * sizeof(float));
            ebo.init(rectIndices, rectIndices.size() * sizeof(unsigned int));

            vao.setAttrib(0, 3, 5 * sizeof(float), (void*)0);
            vao.setAttrib(1, 2, 5 * sizeof(float), (void*)(3 * sizeof(float)));

            init = false;

            std::cout << "hello!";
        }

        s.use();
        vao.bind();

        // adjust the normalized position input to work with opengl's -1 to 1 coords
        glm::vec2 adjustedPos;
        adjustedPos.x = (((position.x) * 2.0f) - 1.0f) + scale.x;
        adjustedPos.y = 0 - (((position.y) * 2.0f) - 1.0f) - scale.y;

        glm::mat4 GUImatrix(1.0f);
        GUImatrix = glm::translate(GUImatrix, glm::vec3(adjustedPos, 0.0f));
        GUImatrix = glm::scale(GUImatrix, glm::vec3(scale, 1.0f));

        s.setMat4("model", GUImatrix);

        t.bind();

        glDrawElements(GL_TRIANGLES, (GLsizei)rectIndices.size(), GL_UNSIGNED_INT, 0);

        t.unbind();

        return true; // add button logic here
    }
}