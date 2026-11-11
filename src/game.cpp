#include "game.hpp"

void game::init(int windowSizeX, int windowSizeY, const char* windowTitle)
{
    blackjackEngine.init(windowSizeX, windowSizeY, windowTitle);
}

void game::update()
{
    blackjackEngine.clear();

    // game logic here //



    if(openMainMenu) drawMainMenu();



    /////////////////////

    blackjackEngine.update();
}

bool game::isRunning() { return blackjackEngine.isRunning(); }

void game::drawMainMenu()
{
    draw::object(blackjackEngine, textures::woodTable, glm::vec2(0.0f), 0.0f, glm::vec2(1.0f), true);

    draw::object(blackjackEngine, textures::cards[36], glm::vec2(-0.15f, 0.175f), -5.0f, glm::vec2(0.35f), true);
    draw::object(blackjackEngine, textures::cards[39], glm::vec2(0.15f, 0.375f), 2.5f, glm::vec2(0.35f), true);

    if(draw::GUI::button(blackjackEngine, textures::play, glm::vec2(0.35f, 0.75f), glm::vec2(0.3f), true))
    {
        openMainMenu = false;
    }

    draw::GUI::text(blackjackEngine, textures::fonts::defaultFont, glm::vec2(0.01f), 0.0425f, "ABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890");
}

void game::terminate() { blackjackEngine.terminate(); }