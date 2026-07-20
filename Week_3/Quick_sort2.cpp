// Trade Values Statistics

#include <iostream>
using namespace std;

int partition(long long arr[], int low, int high) {
    long long pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] >= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(long long arr[], int low, int high) {
    if (low < high) {
        int p = partition(arr, low, high);

        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

int main() {
    int n;

    cout << "Enter number of trade values: ";
    cin >> n;

    long long arr[n];

    cout << "Enter trade values: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    quickSort(arr, 0, n - 1);

    cout << "Trade Values in Descending Order: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    double total = 0;

    for (int i = 0; i < n; i++)
        total += arr[i];

    double average = total / n;

    int count = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] > average)
            count++;

    cout << "\nTop Five Values: ";
    for (int i = 0; i < 5 && i < n; i++)
        cout << arr[i] << " ";

    cout << "\nAverage = " << average;
    cout << "\nAbove Average = " << count;

    return 0;
}

/*
Output:
Enter number of trade values: 6
Enter trade values: 4500 1200 8000 6500 3000 9000
Trade Values in Descending Order: 9000 8000 6500 4500 3000 1200
Top Five Values: 9000 8000 6500 4500 3000
Average = 5366.67
Above Average = 3
*/