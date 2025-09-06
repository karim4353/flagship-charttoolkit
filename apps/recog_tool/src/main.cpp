#include <iostream>
#include <string>
#include "cv/recognizer.h"

int main(int argc, char** argv){
    bool sample=false;
    for(int i=1;i<argc;++i) if(std::string(argv[i])=="--sample") sample=true;
    std::filesystem::create_directories("examples/outputs");
    if(sample){
        bool ok = cvrec::recognize_and_export("docs/samples/sample_chart.png", "examples/outputs/recognized_chart.json", "examples/outputs/rebuilt_chart.svg", true);
        if(ok) { std::cout<<"Wrote examples/outputs/recognized_chart.json and rebuilt_chart.svg\n"; return 0; }
        return 1;
    }
    std::cout<<"Usage: recog_tool --sample\n";
    return 0;
}
