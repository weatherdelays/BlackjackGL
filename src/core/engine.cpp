#define STB_IMAGE_IMPLEMENTATION

#include "core/engine.hpp"

void engine::init(int windowSizeX, int windowSizeY, const char *windowTitle)
{
    if(!glfwInit()) { throw std::runtime_error("could not initialize glfw"); }

    wndw.init(windowSizeX, windowSizeY, windowTitle);

    defaultShader.init("assets/shaders/default.vert", "assets/shaders/default.frag");

    GUIshader.init("assets/shaders/interface.vert", "assets/shaders/interface.frag");

    textures::initialize();
}

void engine::clear()
{
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);
}

void engine::update()
{
    wndw.swapBuffers();
    glfwPollEvents();
}

void engine::terminate() { wndw.destroy(); glfwTerminate(); }

bool engine::isRunning() { return !wndw.shouldClose(); }

window& engine::getWindow() { return wndw; }
shader& engine::getDefaultShader() { return defaultShader; }
shader& engine::getGUIShader() { return GUIshader; }



void draw::object(engine& e, texture& t, glm::vec2 pos, float rot, glm::vec2 scale, bool retainAspect)
{
    static sprite renderer;
    renderer.draw(e.getDefaultShader(), t, pos, rot, scale, retainAspect);
}

bool draw::GUI::button(engine& e, texture& t, glm::vec2 pos, glm::vec2 scale, bool retainAspect)
{
    return backend::interface::button(e.getWindow(), e.getGUIShader(), t, pos, scale, retainAspect);
}

void draw::GUI::text(engine& e, texture& font, glm::vec2 pos, float scale, std::string text)
{
    backend::interface::text(e.getWindow(), e.getGUIShader(), font, pos, scale, text);
}
