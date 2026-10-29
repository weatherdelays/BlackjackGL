#include "core/window.hpp"

void window::init(int sizeX, int sizeY, const char* title)
{
    this->sizeX = sizeX;
    this->sizeY = sizeY;

    // OpenGL / window properites
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    glfwWindowHint(GLFW_RESIZABLE, GL_FALSE);

    wndw = glfwCreateWindow(sizeX, sizeY, title, nullptr, nullptr);
    if(wndw == nullptr) { glfwTerminate(); return; }

    glfwMakeContextCurrent(wndw);

    if(!gladLoadGL()) { glfwDestroyWindow(wndw); glfwTerminate(); return; }
    glViewport(0, 0, sizeX, sizeY);
}

GLFWwindow* window::getWindow() { return wndw; }

bool window::shouldClose() { return glfwWindowShouldClose(wndw); }

void window::swapBuffers() { glfwSwapBuffers(wndw); }

void window::destroy() { glfwDestroyWindow(wndw); }