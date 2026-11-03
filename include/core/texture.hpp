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

    inline void initialize()
    {
        cardback.init("assets/textures/cards/card_back.png");
        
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