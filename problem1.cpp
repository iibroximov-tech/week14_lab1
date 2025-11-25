#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream input("input.txt");
    int n, sum = 0;
    while (input >> n) {
        sum += n;
    }
    cout << sum << endl;
    input.close();
    return 0;

}
