#include <iostream>
using namespace std;

int main() {
    int n;
    cout << " put your number ";
    cin >> n;

    if (n %= 2)
    {
        cout << "odd" << endl;
    }
    else{
        cout << "even" << endl;
    }

    return 0;
}