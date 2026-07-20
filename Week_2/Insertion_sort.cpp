#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of response times: ";
    cin >> n;

    int arr[n];

    cout << "Enter response times: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }

    cout << "Sorted Response Times: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}

/*
Output:
Enter number of response times: 5
Enter response times: 250 120 320 180 100
Sorted Response Times: 100 120 180 250 320
*/