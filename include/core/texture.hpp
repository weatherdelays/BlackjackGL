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
    inline texture two;
    inline texture dog;
    inline texture play;

    inline void initialize()
    {
        two.init("assets/textures/2-spades.png");
        dog.init("assets/textures/dog.jpg");
        play.init("assets/textures/playbutton.png");
    }
}