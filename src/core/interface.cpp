#include "core/interface.hpp"

void interface::draw(shader& s)
{
    for(int i = 0; i < 10; i++)
    {
        GUI::button(s, textures::dog, glm::vec2(i * 0.1f, 0.0f), glm::vec2(0.1f), true);
        GUI::button(s, textures::dog, glm::vec2(i * 0.1f, 0.9f), glm::vec2(0.1f), true);
    }
}