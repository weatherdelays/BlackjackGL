#define STB_IMAGE_IMPLEMENTATION

#include <iostream>

#include "core/window.hpp"
#include "core/interface.hpp"
#include "core/sprite.hpp"

#include "game/game.hpp"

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

    shader GUIshader;
    GUIshader.init("assets/shaders/interface.vert", "assets/shaders/interface.frag");

    sprite spriteRenderer;

    interface gui;

    textures::initialize();

    while(!wndw.shouldClose())
    {
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        spriteRenderer.draw(defaultShader, textures::two, glm::vec2(0.0f, 0.2f), 15.0f, glm::vec2(0.5f), true);

        gui.draw(wndw, GUIshader);

        wndw.swapBuffers();
        glfwPollEvents();
    }

    wndw.destroy();
    glfwTerminate();
}