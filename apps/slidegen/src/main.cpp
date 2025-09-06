#include <iostream>
#include <vector>
#include <string>
#include <filesystem>
#include "layout/engine.h"
#include "chart/svg_writer.h"

int main(int argc, char** argv){
    bool sample=false;
    for(int i=1;i<argc;++i) if(std::string(argv[i])=="--sample" || std::string(argv[i])=="--sim") sample=true;
    std::filesystem::create_directories("examples/outputs");
    if(sample){
        // build a tiny slide from embedded sample data
        chart::Slide s;
        s.title = "Sample Sales Q1";
        s.labels = {"Jan","Feb","Mar","Apr","May"};
        chart::Series ser; ser.name="Revenue"; ser.vals={120,200,150,80,170};
        s.series.push_back(ser);
        bool ok = chart::write_svg(s, "examples/outputs/sample_slide.svg");
        if(ok) std::cout<<"Wrote examples/outputs/sample_slide.svg\n";
        else std::cerr<<"Failed to write svg\n";
        return ok?0:1;
    }
    std::cout<<"Usage: slidegen --sample\n";
    return 0;
}
