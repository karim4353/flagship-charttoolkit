#pragma once
#include <string>

namespace cvrec {

// Recognizer result JSON -> write to path
bool recognize_and_export(const std::string& image_path, const std::string& out_json, const std::string& out_svg, bool sample_mode=false);

} // namespace cvrec
