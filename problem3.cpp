#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("numbers.txt");
    int num, maxNum = INT_MIN;

    while (file >> num) {
        if (num > maxNum) maxNum = num;
    }

    cout << maxNum << endl;
    file.close();
    return 0;
}