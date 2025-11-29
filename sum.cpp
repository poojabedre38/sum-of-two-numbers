
#include <iostream>
using namespace std;

int main() {
    int a[] = {7, 5, 3, 6, 2};
    int n = 5;
    int target = 11;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] + a[j] == target) {
                cout << "Indices: " << i << " and " << j;
                return 0;
            }
        }
    }

    cout << "No pair found.";
    return 0;
}
