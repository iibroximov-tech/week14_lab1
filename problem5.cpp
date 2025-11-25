#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file1("a.txt"), file2("b.txt");
    int num, count = 0;

    while (file1 >> num) count++;
    while (file2 >> num) count++;

    cout << count << endl;
    file1.close();
    file2.close();
    return 0;
}