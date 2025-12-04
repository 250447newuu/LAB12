#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream fin1("/Users/250447/CLionProjects/untitled/a.txt");
    ifstream fin2("/Users/250447/CLionProjects/untitled/b.txt");
    int x,y; int count=0;
    while (fin1>>x) {
        count++;
        }
    while (fin2>>y) {
        count++;
    }
    cout <<count<< endl;
    fin1.close();
    fin2.close();
    return 0;
}