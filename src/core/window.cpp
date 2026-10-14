#include "core/window.hpp"

void window::init(int sizex, int sizey, const char* title)
{
    // OpenGL / window properites
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    glfwWindowHint(GLFW_RESIZABLE, GL_FALSE);

    wndw = glfwCreateWindow(sizex, sizey, title, nullptr, nullptr);
    if(wndw == nullptr) { glfwTerminate(); return; }

    glfwMakeContextCurrent(wndw);

    if(!gladLoadGL()) { glfwDestroyWindow(wndw); glfwTerminate(); return; }
    glViewport(0, 0, sizex, sizey);
}

bool window::shouldClose() { return glfwWindowShouldClose(wndw); }

void window::swapBuffers() { glfwSwapBuffers(wndw); }

void window::destroy() { glfwDestroyWindow(wndw); }