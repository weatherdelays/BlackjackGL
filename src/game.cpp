#include "game.hpp"

void game::init(int windowSizeX, int windowSizeY, const char* windowTitle)
{
    blackjackEngine.init(windowSizeX, windowSizeY, windowTitle);
}

void game::update()
{
    blackjackEngine.clear();

    // game logic here //

    draw::object(blackjackEngine, textures::two, glm::vec2(0.0f), 0.0f, glm::vec2(0.5f), true);

    /////////////////////

    blackjackEngine.update();
}

bool game::isRunning() { return blackjackEngine.isRunning(); }

void game::terminate() { blackjackEngine.terminate(); }