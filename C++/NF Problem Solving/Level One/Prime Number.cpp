# include <iostream>
# include <vector>
# include <string>

using namespace std;

// ====================================================================================== //
// =======================================NF FOREVER===================================== //
// ====================================================================================== //
// ======================================PRIME NUMBER======================================== //

/* 
 input : 7
 output : Prime
 */

int main()
{
    int num;
    
    cout << "=====================================================" << endl;
    cout << "=====================PRIME NUMBER====================" << endl;
    cout << "=====================================================" << endl;

    cout << "put your number here pls : ";

    cin >> num;

    for(int i = 2; i < num ; i++)
    {
        if (num % i == 0)
        {
            cout << "this number is not Prime" << endl;
            break;
        }
        else
        {
            cout << "this number is Prime" << endl;
            break;
        }
    }

    return 0;
}