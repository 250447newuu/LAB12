#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream fi("/Users/250447/CLionProjects/untitled/log.txt", ios::app);
    int n;
    cin>>n;
    fi<<" "<<n;
    fi.close();
    return 0;
}