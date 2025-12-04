#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream file1("/Users/250447/CLionProjects/untitled/text.txt");
    string str;
    int counter=0 ;
    while (getline(file1,str)) {
        counter++;
    }
    cout << "Output: " << counter<<endl;
    file1.close();
    return 0;
}