#include <iostream>
#include <fstream>

int main (int argc, char* argv[]) {
    std::fstream _src(argv[1]);

    std::string line;
    
    std::getline(_src, line);
    std::cout << line << std::endl;

    _src.close();

    return 0;
}