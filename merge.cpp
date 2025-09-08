#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of arrays: ";
    cin >> n;

    int a[n], b[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "Enter elements : ";
    for (int i = 0; i < n; i++) cin >> b[i];

    int c[2*n]; 
    int i = 0, j = 0, k = 0;

    while (i < n && j < n) {
        if (a[i] < b[j]) 
            c[k++] = a[i++];
        else 
            c[k++] = b[j++];
    }

    while (i < n) c[k++] = a[i++];
    while (j < n) c[k++] = b[j++];

    cout << "Merged sorted array: ";
    for (int x = 0; x < 2*n; x++) cout << c[x] << " ";

    return 0;
}
