// Order Processing Statistics

#include <iostream>
using namespace std;

void merge(int arr[], int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;

    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = arr[l + i];

    for (int j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];

    int i = 0, j = 0, k = l;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    while (i < n1)
        arr[k++] = L[i++];

    while (j < n2)
        arr[k++] = R[j++];
}

void mergeSort(int arr[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
}

int main() {
    int n;

    cout << "Enter number of processing times: ";
    cin >> n;

    int arr[n];

    cout << "Enter processing times: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    mergeSort(arr, 0, n - 1);

    double median;
    if (n % 2 == 0)
        median = (arr[n/2] + arr[n/2-1]) / 2.0;
    else
        median = arr[n/2];

    int count = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] > median)
            count++;

    cout << "Sorted Data: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << "\nMedian = " << median;
    cout << "\nAbove Median = " << count;
    cout << "\nRange = " << arr[n-1] - arr[0];

    return 0;
}

/*
Output:
Enter number of processing times: 6
Enter processing times: 12 8 25 10 18 15
Sorted Data: 8 10 12 15 18 25
Median = 13.5
Above Median = 3
Range = 17
*/