#pragma once
#include <vector>
#include <string>
#include <tuple>

namespace layout {

struct Rect { double x,y,w,h; std::string id; };
struct Element { Rect bbox; std::string text; };

// Simple layout result
struct LayoutResult { std::vector<Element> elements; };

// Place elements deterministically in a horizontal row
LayoutResult simple_place(const std::vector<Element>& elems, double width, double height);

// Run a tiny local-search to reduce overlaps (greedy)
void reduce_overlaps(LayoutResult& r);

} // namespace layout
