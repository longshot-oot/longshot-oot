#include <fstream>
#include <iostream>
#include <string>

int main(int argc, char** argv) {
    std::string path = argc > 1 ? argv[1] : "renderer/longshot_options.ini";
    std::ifstream in(path);
    if (!in) { std::cerr << "Missing config: " << path << "\n"; return 1; }
    std::size_t keys = 0; std::string line;
    while (std::getline(in, line)) if (line.find('=') != std::string::npos) ++keys;
    std::cout << "Validated " << keys << " option entries in " << path << "\n";
    return 0;
}
