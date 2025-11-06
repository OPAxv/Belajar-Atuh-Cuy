#include <iostream>

using namespace std;

int main() {
    int tinggi = 100;

    for (int i = 1; i <= tinggi; ++i) {
        for (int j = 1; j <= i; ++j) {
            cout << j;
        }
        cout << endl;
    }

    return 0;
}