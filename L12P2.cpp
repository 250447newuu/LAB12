#include<iostream>
#include<fstream>
using namespace std;
int main() {
    ofstream file ("/Users/250447/CLionProjects/untitled/message.txt");
    string str;
    getline(cin,str);
    file<<str;
    file.close();
    return 0;
}