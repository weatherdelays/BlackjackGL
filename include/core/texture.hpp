#pragma once

#include "utils.hpp"

class texture
{
public:
    
    void init(std::string path);

    void bind();
    void unbind();

    int width, height;

private:

    unsigned int ID;

    int channelCount;

};

// register textures here

namespace textures
{
    inline texture cardback;
    inline std::vector<texture> cards(52);

    inline texture play;

    inline texture table;
    inline texture woodTable;

    namespace fonts
    {
        inline texture defaultFont;
    }

    inline void initialize()
    {
        cardback.init("assets/textures/cards/card_back.png");

        play.init("assets/textures/play_button.png");

        table.init("assets/textures/table.png");
        woodTable.init("assets/textures/woodTable.png");

        fonts::defaultFont.init("assets/textures/fonts/defaultFont.png");
        
        for(int i = 0; i < 13; i++)
        {
            std::string cardPath = "assets/textures/cards/clubs/card" + std::to_string(i) + ".png";
            cards[i].init(cardPath);
        }
        for(int i = 0; i < 13; i++)
        {
            std::string cardPath = "assets/textures/cards/diamonds/card" + std::to_string(i) + ".png";
            cards[13 + i].init(cardPath);
        }
        for(int i = 0; i < 13; i++)
        {
            std::string cardPath = "assets/textures/cards/hearts/card" + std::to_string(i) + ".png";
            cards[26 + i].init(cardPath);
        }
        for(int i = 0; i < 13; i++)
        {
            std::string cardPath = "assets/textures/cards/spades/card" + std::to_string(i) + ".png";
            cards[39 + i].init(cardPath);
        }
    }
}