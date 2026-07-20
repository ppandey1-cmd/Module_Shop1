#include <iostream>
using namespace std;

int main() {
    int n, key;

    cout << "Enter number of log IDs: ";
    cin >> n;

    int arr[n];

    cout << "Enter sorted log IDs: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter log ID to search: ";
    cin >> key;

    int left = 0, right = n - 1;
    bool found = false;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == key) {
            found = true;
            break;
        }
        else if (arr[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }

    if (found)
        cout << "Log Found";
    else
        cout << "Log Not Found";

    return 0;
}

/*
Output:
Enter number of log IDs: 7
Enter sorted log IDs: 1001 1005 1010 1015 1020 1030 1040
Enter log ID to search: 1015
Log Found
*/