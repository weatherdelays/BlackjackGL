#pragma once

#include "utils.hpp"

class window
{
public:

    void init(int sizex, int sizey, const char* title);

    bool shouldClose();

    void swapBuffers();
    void destroy();

private:

    GLFWwindow* wndw;

};