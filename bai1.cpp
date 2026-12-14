#include <iostream>
using namespace std;

int n, k;
int x[100];

void inkq(int x[]) {
    for (int i = 0; i < k; i++) {
        cout << x[i] << " ";
    }
    cout << endl;
}

void Try(int i, int start) {
    for (int j = start; j <= n; j++) {
        x[i] = j;
        if (i == k - 1) {
            inkq(x);
        } else {
            Try(i + 1, j + 1);
        }
    }
} 

int main() {
    cin >> n >> k;
    Try(0, 1);
    return 0;
}