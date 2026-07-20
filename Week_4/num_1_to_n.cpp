// Print Numbers from 1 to N

#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter N: ";
    cin >> n;

    cout << "Numbers: ";
    for (int i = 1; i <= n; i++)
        cout << i << " ";

    return 0;
}

/*
Output:
Enter N: 5
Numbers: 1 2 3 4 5
*/