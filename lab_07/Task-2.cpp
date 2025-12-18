#include <fstream>
#include <iostream>
#include<string>
#include<vector>
#include "header.hpp"
using namespace std;

void saveToFile(const std::string& filename, const std::vector<Book>& data) {
    ofstream out;
    out.open(filename);
    if (out.is_open()) {
        for (int i = 0; i < data.size(); ++i) {
            for (const auto& book : data[i].Author) {
                out << book;
            }
            cout << endl;
            for (const auto& book : data[i].Title) {
                out << book;
            }
            cout << endl;
            for (const auto& book : data[i].Year) {
                out << book;
            }
            cout << endl << endl;
        }
    }
    out.close();
}

void loadFromFile(const std::string& filename, std::vector<Book>& outData) {
    ifstream in;
    in.open(filename);
    if (in.is_open()) {
        string line;
        for (int i = 0; i < outData.size(); ++i) {
            while (getline(in, line)) {
                int ch = 1;
                switch (ch) {
                    case 1:
                        outData[i].Author = line;
                        ch++;
                    case 2:
                        outData[i].Title = line;
                        ch++;
                    case 3:
                        outData[i].Year = stoi(line);
                        ch++;
                }
            }
        }
        in.close();
    }
}