#include "game.hpp"

void game::init(int windowSizeX, int windowSizeY, const char* windowTitle)
{
    blackjackEngine.init(windowSizeX, windowSizeY, windowTitle);
}

void game::update()
{
    blackjackEngine.clear();

    // game logic here //



    // line up all the cards for display!
    int currentCard = 0;
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 13; j++)
        {
            draw::object(blackjackEngine, textures::cards[currentCard], glm::vec2(-0.925f + (j * 0.15425f), 0.895f - (i * 0.215f)), 0.0f, glm::vec2(0.075f), true);
            currentCard++;
        }
    }



    /////////////////////

    blackjackEngine.update();
}

bool game::isRunning() { return blackjackEngine.isRunning(); }

void game::terminate() { blackjackEngine.terminate(); }