#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of priority scores: ";
    cin >> n;

    int arr[n];

    cout << "Enter priority scores: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    for (int i = 0; i < n - 1; i++) {
        int min = i;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min])
                min = j;
        }

        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }

    cout << "Sorted Priority Scores: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}

/*
Output:
Enter number of priority scores: 5
Enter priority scores: 9 2 8 1 5
Sorted Priority Scores: 1 2 5 8 9
*/