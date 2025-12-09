#include <iostream>
using namespace std;

int main() {
    long disk, size, i, max;
    cin >> disk;
    static long temp[1000000] = {0};
    max = disk;
    for (i = 0; i < disk; i++) {
        cin >> size;
        temp[size] = size;
        if (size == max) {
            while (temp[size]) {
                cout << temp[size] << " ";
                size--;
            }
            max = size;
            cout << "\n";
        } else {
            cout << "\n";
        }
    }
    return 0;
}
