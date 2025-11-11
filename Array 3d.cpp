#include <iostream>
using namespace std;

int main() {
    int angka[2][2][2] = {
        { {1, 2}, {3, 4} },
        { {5, 6}, {7, 8} }
    };

    cout << angka[0][0][0] << " " << angka[0][0][1] << endl;
    cout << angka[0][1][0] << " " << angka[0][1][1] << endl;
    cout << angka[1][0][0] << " " << angka[1][0][1] << endl;
    cout << angka[1][1][0] << " " << angka[1][1][1] << endl;

    return 0;
}