#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream fine("/Users/250447/CLionProjects/untitled/count.txt");
    int x;
    cin >> x;
    for (int i=1; i<=x; i++) {
        fine<<i<<" ";
    }
    fine.close();
    return 0;
}