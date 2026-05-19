# include <iostream>
# include <vector>
# include <string>

using namespace std;

int main()
{
    int num1;
    int num2;
    int op;

    cout << "put number one : ";
    cin >> num1;
    cout << endl;
    cout << "put number two : ";
    cin >> num2;
    cout << endl;
    cout << "choose the op : " << endl << " 1 : + (sum) " << endl << " 2 : - (sub) " << endl << " 3 : * (multi) " << endl << " 4 : / (devide) " << endl << " your op : ";
    cin >> op;



    switch (op)
    {
    case 1 :
        cout << num1 << " + " << num2 << " = " <<  num1 + num2 << endl;
        break;
    case 2 :
        cout << num1 << " - " << num2 << " = " <<  num1 - num2 << endl;
        break;
    case 3 :
        cout << num1 << " x " << num2 << " = " <<  num1 * num2 << endl;
        break;

    case 4 :

        if(num2 == 0)
        {
            cout << " can not be devided " << endl;
            break;
        }
        else {
            cout << num1 << " / " << num2 << " = " <<  num1 / num2 << endl;
            break; 
        }
    
    default:
        break;
    }

    return 0;
}

