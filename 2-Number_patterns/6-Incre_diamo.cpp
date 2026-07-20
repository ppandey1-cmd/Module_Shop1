#include <iostream>
using namespace std;

int main() {
    int start, end;

    cout << "Enter starting number: ";
    cin >> start;

    cout << "Enter ending number: ";
    cin >> end;

    for(int i = start; i <= end; i++) {
        for(int j = start; j <= i; j++)
            cout << i;
        cout << endl;
    }

    for(int i = end - 1; i >= start; i--) {
        for(int j = start; j <= i; j++)
            cout << i;
        cout << endl;
    }

    return 0;
}

/*
Output

Enter ending number: 7
3
44
555
6666
77777
6666
555
44
3


*/