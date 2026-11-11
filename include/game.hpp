#pragma once

#include "core/engine.hpp"

class game
{
public:

    void init(int windowSizeX, int windowSizeY, const char* windowTitle);

    void update();

    void terminate();

    bool isRunning();

private:

    bool openMainMenu = true;
    void drawMainMenu();

    engine blackjackEngine;

};