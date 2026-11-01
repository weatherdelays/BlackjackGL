#pragma once

#include "core/buffers.hpp"
#include "core/shader.hpp"
#include "core/texture.hpp"
#include "core/window.hpp"

#include "utils.hpp"

namespace backend
{
    namespace interface
    {
        extern bool button(window& w, shader& s, texture& t, glm::vec2 position, glm::vec2 scale, bool retainAspect);
    }
}