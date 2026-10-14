#include <iostream>

#include "window.hpp"

// screen size
int x = 1080;
int y = 1080;

int main()
{
    if(!glfwInit()) { return -1; }

    window wndw;
    wndw.init(x, y, "blackjack");

    while(!wndw.shouldClose())
    {
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        wndw.swapBuffers();
        glfwPollEvents();
    }

    wndw.destroy();
    glfwTerminate();
}