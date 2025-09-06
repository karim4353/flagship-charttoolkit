#pragma once
#include <string>
#include <vector>

namespace chart {

struct Series { std::string name; std::vector<double> vals; };
struct Slide { std::string title; std::vector<std::string> labels; std::vector<Series> series; };

// write slide to SVG path
bool write_svg(const Slide& s, const std::string& out_path);

} // namespace chart
