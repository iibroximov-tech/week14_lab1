#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int x;
    cout << "Enter a number: ";
    cin >> x;

    ofstream myfile("log.txt",ios::app);
myfile <<" "<< x<<" " << endl;
    myfile.close();
    return 0;

}