#include "layout/engine.h"
#include <algorithm>
#include <cmath>

namespace layout {

LayoutResult simple_place(const std::vector<Element>& elems, double width, double height){
    LayoutResult r;
    double x=20;
    double gap=10;
    for(size_t i=0;i<elems.size();++i){
        Element e = elems[i];
        e.bbox.x = x;
        e.bbox.y = 20 + (i%2)*40;
        r.elements.push_back(e);
        x += e.bbox.w + gap;
    }
    return r;
}

static double overlap_area(const Rect&a,const Rect&b){
    double x1 = std::max(a.x,b.x);
    double y1 = std::max(a.y,b.y);
    double x2 = std::min(a.x+a.w,b.x+b.w);
    double y2 = std::min(a.y+a.h,b.y+b.h);
    if(x2>x1 && y2>y1) return (x2-x1)*(y2-y1);
    return 0.0;
}

void reduce_overlaps(LayoutResult& r){
    // Greedy push elements to the right to reduce overlaps
    bool changed=true;
    int iter=0;
    while(changed && iter<100){
        changed=false;
        for(size_t i=0;i<r.elements.size();++i){
            for(size_t j=i+1;j<r.elements.size();++j){
                double ov = overlap_area(r.elements[i].bbox, r.elements[j].bbox);
                if(ov>0){
                    r.elements[j].bbox.x += ov / 10.0 + 5.0;
                    changed=true;
                }
            }
        }
        ++iter;
    }
}

} // namespace layout
