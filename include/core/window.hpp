#pragma once

#include "utils.hpp"

class window
{
public:

    void init(int sizeX, int sizeY, const char* title);

    GLFWwindow* getWindow();

    bool shouldClose();

    void swapBuffers();
    void destroy();

    int sizeX, sizeY;

private:

    GLFWwindow* wndw;

};