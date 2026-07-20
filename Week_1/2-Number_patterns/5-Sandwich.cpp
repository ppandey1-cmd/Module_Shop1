#include <iostream>
using namespace std;

int main() {
    int start;
    cout << "Enter starting number: ";
    cin >> start;

    int rows = 2 * start - 1;
    int mid = rows / 2;

    for(int i = 0; i < rows; i++) {

        int space = abs(mid - i);
        int num = start + space;
        int count = rows - 2 * space;

        for(int j = 0; j < space; j++)
            cout << " ";

        for(int j = 0; j < count; j++)
            cout << num;

        cout << endl;
    }

    return 0;
}

/*

Output

Enter starting number: 3
  5
 444
33333
 444
  5

  
*/