#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file("count.txt");
    int N;
    cin >> N;

    for (int i = 1; i <= N; i++) {
        file << i << " ";
    }

    file.close();
    return 0;
}