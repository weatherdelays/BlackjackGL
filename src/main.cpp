#define STB_IMAGE_IMPLEMENTATION

#include <iostream>

#include "core/window.hpp"
#include "core/shader.hpp"
#include "core/sprite.hpp"

// screen size
int x = 1080;
int y = 1080;

int main()
{
    if(!glfwInit()) { return -1; }

    window wndw;
    wndw.init(x, y, "blackjack");

    shader defaultShader;
    defaultShader.init("assets/shaders/default.vert", "assets/shaders/default.frag");

    sprite twoSpades("assets/textures/2-spades.png");

    while(!wndw.shouldClose())
    {
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        twoSpades.draw(defaultShader, glm::vec2(0.0f), 0.0f, glm::vec2(1.0f));

        wndw.swapBuffers();
        glfwPollEvents();
    }

    wndw.destroy();
    glfwTerminate();
}