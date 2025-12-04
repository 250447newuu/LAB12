#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream fin("/Users/250447/CLionProjects/untitled/ numbers.txt");
    int x, max=0;
    if (!fin.is_open()) {
        cout << "Error with opening!" << endl;
    }
    while (fin>>x) {
        if (x>max) {
            max = x;
        }
    }
    cout << "Max= " << max << endl;
    fin.close();
    return 0;
}