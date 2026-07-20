#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter rows: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {

        for(int s = 1; s < i; s++)
            cout << " ";

        int num = i + 1;

        for(int j = i; j <= n; j++) {
            cout << num << " ";
            num++;
        }

        cout << endl;
    }

    return 0;
}

/*

Output

Enter rows: 5
2 3 4 5 6 
 3 4 5 6 
  4 5 6 
   5 6 
    6 

    
*/