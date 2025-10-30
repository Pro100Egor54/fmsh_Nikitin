#include "lesson1.h"
#include <string>
#include <vector>
#include <iostream>
using namespace std;

void reverse (double (&v)[], int n) {
    double *v_ptr = v;
    for (int i = n - 1; i >= 0; i--) {
        cout << *(v_ptr + i) << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cin >> n;
    double v [3] = {1.0, 2.0, 3.0};
    reverse(v, n);
    return 0;
}