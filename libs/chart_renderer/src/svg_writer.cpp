#include "chart/svg_writer.h"
#include <fstream>
#include <cmath>
#include <sstream>
using namespace std;
namespace chart {

static string header(int w,int h){
    char buf[256];
    sprintf(buf, R"(<svg xmlns='http://www.w3.org/2000/svg' width='%d' height='%d' viewBox='0 0 %d %d'>)" , w,h,w,h);
    return string(buf);
}
static string footer(){ return "</svg>\n"; }

bool write_svg(const Slide& s, const std::string& out_path){
    int W=1000, H=700;
    ofstream f(out_path);
    if(!f) return false;
    f<<header(W,H)<<"
";
    f<<"<rect x='0' y='0' width='100%' height='100%' fill='white'/>
";
    f<<"<text x='40' y='40' font-size='20'>" << s.title << "</text>
";
    // very simple bar chart of first series
    if(!s.series.empty()){
        const Series& ser = s.series[0];
        int n = (int)ser.vals.size();
        double maxv = 1.0;
        for(double v: ser.vals) if(v>maxv) maxv=v;
        double chart_x=80, chart_y=100, chart_w=800, chart_h=500;
        double bar_w = chart_w / n * 0.6;
        for(int i=0;i<n;++i){
            double val = ser.vals[i];
            double h = (val/maxv)*chart_h;
            double x = chart_x + i*(chart_w/n) + (chart_w/n - bar_w)/2.0;
            double y = chart_y + (chart_h - h);
            f<<"<rect x='"<<x<<"' y='"<<y<<"' width='"<<bar_w<<"' height='"<<h<<"' stroke='black' fill='lightblue'/>\n";
            f<<"<text x='"<<x+2<<"' y='"<<chart_y+chart_h+16<<"' font-size='12'>"<< ( (i<(int)s.labels.size())? s.labels[i] : to_string(i) ) <<"</text>\n";
        }
    }
    f<<footer();
    f.close();
    return true;
}

} // namespace chart
