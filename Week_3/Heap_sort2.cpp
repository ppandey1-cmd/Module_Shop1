// Emergency Response Statistics

#include <iostream>
using namespace std;

void heapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

int main() {
    int n;

    cout << "Enter number of response times: ";
    cin >> n;

    int arr[n];

    cout << "Enter response times: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    heapSort(arr, n);

    int sum = 0;

    for (int i = 0; i < n; i++)
        sum += arr[i];

    double average = (double)sum / n;

    int count = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] < average)
            count++;

    double percentage = (double)count * 100 / n;

    cout << "Sorted Response Times: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << "\nFastest Time = " << arr[0];
    cout << "\nSlowest Time = " << arr[n - 1];
    cout << "\nAverage = " << average;
    cout << "\nFaster Than Average = " << count;
    cout << "\nPercentage = " << percentage << "%";

    return 0;
}

/*
Output:
Enter number of response times: 6
Enter response times: 30 20 45 15 25 35
Sorted Response Times: 15 20 25 30 35 45
Fastest Time = 15
Slowest Time = 45
Average = 28.3333
Faster Than Average = 3
Percentage = 50%
*/