#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of salaries: ";
    cin >> n;

    int arr[n];

    cout << "Enter salaries: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "Sorted Salaries: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}

/*
Output:
Enter number of salaries: 5
Enter salaries: 45000 32000 55000 28000 60000
Sorted Salaries: 28000 32000 45000 55000 60000
*/