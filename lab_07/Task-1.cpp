#include <fstream>
#include<string>
#include<vector>
#include "header.hpp"
using namespace std;

void saveToFile(const std::string& filename, const std::vector<std::string>& data) {
    ofstream out;
    out.open(filename);
    if (out.is_open()) {
        for (const auto& str : data) {
            out << str;
        }
    }
    out.close();
}

void loadFromFile(const std::string& filename, std::vector<std::string>& outData) {
    ifstream in;
    in.open(filename);
    if (in.is_open()) {
        string line;
        while (getline(in, line)) {
            outData.push_back(line);
        }
        in.close();
    }
}
