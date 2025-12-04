#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream files("/Users/250447/CLionProjects/untitled/data.txt");
    int n; int count=0;
    while (files>>n) {
        if (n<0)
            count++;
    }
    cout << count;
    files.close();
    return 0;
}
