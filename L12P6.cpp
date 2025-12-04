#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream file1("/Users/250447/CLionProjects/untitled/source.txt");
    ofstream file2("/Users/250447/CLionProjects/untitled/copy.txt");
    char str;
    while (file1.get(str)) {
        file2<<str;
    }
    file1.close();
    file2.close();
    return 0;
}