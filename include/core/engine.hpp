#pragma once

#include "core/window.hpp"
#include "core/interface.hpp"
#include "core/sprite.hpp"

class engine
{
public:

    void init(int windowSizeX, int windowSizeY, const char* windowTitle);

    void clear();
    void update();

    void terminate();

    bool isRunning();

    window& getWindow();
    shader& getDefaultShader();
    shader& getGUIShader();

private:

    window wndw;
    shader defaultShader;
    shader GUIshader;
};

namespace draw
{
    extern void object(engine& e, texture& t, glm::vec2 pos, float rot, glm::vec2 scale, bool retainAspect);

    namespace GUI
    {
        // GUI elements
        extern bool button(engine& e, texture& t, glm::vec2 pos, glm::vec2 scale, bool retainAspect);
        extern void text(engine& e, texture& font, glm::vec2 pos, float scale, std::string text);
    }
}