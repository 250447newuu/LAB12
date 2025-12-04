#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream file1("/Users/250447/CLionProjects/untitled/input2.txt");
    ofstream file2("/Users/250447/CLionProjects/untitled/even.txt");
    int n;
    while (file1>>n){
        if (n%2==0) {
            file2<<n<<" ";
        }
    }
    file1.close();
    file2.close();
    return 0;
}
