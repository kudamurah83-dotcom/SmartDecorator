#include <Geode/Geode.hpp>
#include "DecorationEngine.hpp"
using namespace geode::prelude;

/*
 Smart Decorator 0.1.0 — Android ARM64 / Geometry Dash 2.2091.
 Early source prototype only. EditorUI hook, live object/palette scanning,
 automatic shape recognition, preview UI and decoration placement are not
 implemented yet.
*/
$on_mod(Loaded) {
 log::info("Smart Decorator core loaded; editor integration is not yet enabled.");
}
