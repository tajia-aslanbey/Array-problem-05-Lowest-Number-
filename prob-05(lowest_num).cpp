#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int low, pos = 0;
    cin >> low;
    for (int i = 1; i < n; i++) {
        int x;
        cin >> x;
        if (x < low) {
            low = x;
            pos = i;
        }
    }
    cout << low << " " << pos + 1 << endl;
    return 0;
}
