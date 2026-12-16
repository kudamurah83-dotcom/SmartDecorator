#pragma once
#include <cstdint>
#include <string>
#include <vector>
namespace smartdecorator {
struct RGB { uint8_t r,g,b; };
struct Palette { RGB primary,secondary,accent,shadow; };
enum class Density { Low,Medium,High };
enum class DecorationKind { BackgroundPattern,StructuralBeam,BlockOutline,CornerAccent,GlowAccent,GeometricMotif };
struct Suggestion { DecorationKind kind; RGB color; float intensity; float scale; std::string note; };
Palette analysePalette(const std::vector<RGB>& samples);
std::vector<Suggestion> makeSuggestions(const Palette&,Density,bool behindBlocks,bool aroundBlocks);
}
