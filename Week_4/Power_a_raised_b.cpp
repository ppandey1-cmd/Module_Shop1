// Power A Raised to B

#include <iostream>
using namespace std;

int main() {
    int a, b;
    long long result = 1;

    cout << "Enter Base: ";
    cin >> a;

    cout << "Enter Exponent: ";
    cin >> b;

    for (int i = 1; i <= b; i++)
        result *= a;

    cout << "Result = " << result;

    return 0;
}

/*
Output:
Enter Base: 2
Enter Exponent: 5
Result = 32
*/