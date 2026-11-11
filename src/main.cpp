#include "game.hpp"

int main()
{
    game blackjack;
    blackjack.init(1440, 1440, "blackjack");

    while(blackjack.isRunning())
    {
        blackjack.update();
    }

    blackjack.terminate();
}