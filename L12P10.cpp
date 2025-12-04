#include <iostream>
#include <fstream>
using namespace std;
int main() {
    string filename;
    cin >> filename;
    ifstream file(filename, ios::in);
    if (!file) {
        cerr << "Could not open file " << filename << endl;
        return 1;
    }
    char ch;
    int count = 0;
    while (file.get(ch)) {
        if (ch!=' ' && ch!='\n' && ch!='\t') {
            count++;
        }
    }
    cout << "Number of characters (excluding spaces, tabs, and newlines): " << count << endl;
    file.close();
    return 0;
}
