#include <iostream>
using namespace std;

int main() {
    int n, key;

    cout << "Enter number of transactions: ";
    cin >> n;

    int arr[n];

    cout << "Enter transaction IDs: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter suspicious ID: ";
    cin >> key;

    bool found = false;

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            found = true;
            break;
        }
    }

    if (found)
        cout << "Fraud Transaction Found";
    else
        cout << "Fraud Transaction Not Found";

    return 0;
}

/*
Output:
Enter number of transactions: 5
Enter transaction IDs: 1201 1305 1450 1408 1502
Enter suspicious ID: 1450
Fraud Transaction Found
*/