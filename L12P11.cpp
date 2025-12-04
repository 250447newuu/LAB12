#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream f("/Users/250447/CLionProjects/untitled/report.txt");
    string str="File handling in C++ is easy!";
    f<<str;
    f.close();
    return 0;
}
