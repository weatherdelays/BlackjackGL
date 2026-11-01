#include "game.hpp"

int main()
{
    game blackjack;
    blackjack.init(1080, 1080, "blackjack");

    while(blackjack.isRunning())
    {
        blackjack.update();
    }

    blackjack.terminate();
}