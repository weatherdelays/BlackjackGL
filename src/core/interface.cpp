#include "core/interface.hpp"

void interface::draw(window& w, shader& s)
{
    // GUI elements are normalized 0-1, with (0,0) being the top left corner
    if(GUI::button(w, s, textures::play, glm::vec2(0.375f, 0.70f), glm::vec2(0.25f), true))
    {
        std::cout << "button pressed!" << std::endl;
    }
}