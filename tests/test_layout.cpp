#include <iostream>
#include "layout/engine.h"
int main(){
    using namespace layout;
    std::vector<Element> elems;
    for(int i=0;i<5;++i){
        Element e; e.text = "Item" + std::to_string(i); e.bbox.w=80; e.bbox.h=30; elems.push_back(e);
    }
    auto r = simple_place(elems, 800, 600);
    reduce_overlaps(r);
    if(r.elements.size()!=5){ std::cerr<<"FAIL size\n"; return 1; }
    std::cout<<"OK layout test\n";
    return 0;
}
