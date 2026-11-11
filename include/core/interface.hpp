#pragma once

#include "core/buffers.hpp"
#include "core/shader.hpp"
#include "core/texture.hpp"
#include "core/window.hpp"

#include "utils.hpp"

#include <map>

namespace backend
{
    namespace interface
    {
        extern bool button(window& w, shader& s, texture& t, glm::vec2 position, glm::vec2 scale, bool retainAspect);
        extern void text(window& w, shader& s, texture& font, glm::vec2 position, float scale, std::string text);
    }
}

inline std::map<std::string, glm::vec4> charMap = 
{
    // letters
    { "A", glm::vec4( 0, 0,  7, 10) },
    { "B", glm::vec4( 7, 0, 14, 10) },
    { "C", glm::vec4(14, 0, 21, 10) },
    { "D", glm::vec4(21, 0, 28, 10) },
    { "E", glm::vec4(28, 0, 35, 10) },
    { "F", glm::vec4(35, 0, 42, 10) },
    { "G", glm::vec4(42, 0, 49, 10) },
    { "H", glm::vec4(49, 0, 56, 10) },

    { "I", glm::vec4( 0, 11,  7, 21) },
    { "J", glm::vec4( 7, 11, 14, 21) },
    { "K", glm::vec4(14, 11, 21, 21) },
    { "L", glm::vec4(21, 11, 28, 21) },
    { "M", glm::vec4(28, 11, 35, 21) },
    { "N", glm::vec4(35, 11, 42, 21) },
    { "O", glm::vec4(42, 11, 49, 21) },
    { "P", glm::vec4(49, 11, 56, 21) },

    { "Q", glm::vec4( 0, 22,  7, 32) },
    { "R", glm::vec4( 7, 22, 14, 32) },
    { "S", glm::vec4(14, 22, 21, 32) },
    { "T", glm::vec4(21, 22, 28, 32) },
    { "U", glm::vec4(28, 22, 35, 32) },
    { "V", glm::vec4(35, 22, 42, 32) },
    { "W", glm::vec4(42, 22, 49, 32) },
    { "X", glm::vec4(49, 22, 56, 32) },

    { "Y", glm::vec4( 0, 33,  7, 43) },
    { "Z", glm::vec4( 7, 33, 14, 43) },

    // symbols
    { ".", glm::vec4(14, 33, 21, 43) },
    { "!", glm::vec4(21, 33, 28, 43) },
    { ",", glm::vec4(28, 33, 35, 43) },
    { ":", glm::vec4(35, 33, 42, 43) },
    { "$", glm::vec4(42, 33, 49, 43) },
    { " ", glm::vec4(49, 33, 56, 43) },

    // numbers
    { "1", glm::vec4( 0, 44,  5, 54) },
    { "2", glm::vec4( 5, 44, 10, 54) },
    { "3", glm::vec4(10, 44, 15, 54) },
    { "4", glm::vec4(15, 44, 20, 54) },
    { "5", glm::vec4(20, 44, 25, 54) },
    { "6", glm::vec4(25, 44, 30, 54) },
    { "7", glm::vec4(30, 44, 35, 54) },
    { "8", glm::vec4(35, 44, 40, 54) },
    { "9", glm::vec4(40, 44, 45, 54) },
    { "0", glm::vec4(45, 44, 50, 54) }
};