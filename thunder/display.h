#pragma once
// THUNDER's screen: the theatre thunder sheet in its gallows frame (art.h,
// panel.svg.fragment), drawn for the selected key's model and controls.
#include <opxy/ui/Drawing.hpp>
#include <opxy/ui/PageHeader.hpp>
#include <opxy_generated/thunder/parameters.hpp>
#include "art.h"
#include "units.h"

namespace thunder {
struct DisplayState {
    opxy::draw::PageHeader header;
    opxy::u32 initialized, track, serial;
    opxy::i32 age;        // Q10 seconds since the selected key last struck
};
}
