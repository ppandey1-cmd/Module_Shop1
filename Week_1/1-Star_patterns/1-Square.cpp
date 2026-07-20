#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter size: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}

/* Output

Enter size: 5
* * * * * 
* * * * * 
* * * * * 
* * * * * 
* * * * * 

*/