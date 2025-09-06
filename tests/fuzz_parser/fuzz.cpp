#include <iostream>
#include <fstream>
#include <string>
int main(int argc,char**argv){
    // Very tiny fuzz harness - feed a file and ensure program doesn't crash
    if(argc<2){ std::cout<<"Usage: fuzz inputfile\n"; return 0; }
    std::ifstream f(argv[1], std::ios::binary);
    if(!f) return 0;
    std::string s((std::istreambuf_iterator<char>(f)), {});
    // parse numbers crudely
    volatile int acc=0;
    for(char c: s) acc += (unsigned char)c;
    std::cout<<"Checksum: "<<acc<<"\n";
    return 0;
}
