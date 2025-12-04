#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int sum=0;
    ifstream MyFile("/Users/250447/CLionProjects/untitled/input.txt");
    int x;
    while (MyFile >> x) {
        sum += x;
    }
    cout << sum << "\t";
    MyFile.close();
    return 0;
}