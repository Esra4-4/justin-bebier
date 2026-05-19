# include <iostream>
# include <vector>
# include <string>

using namespace std;

// ====================================================================================== //
// =======================================NF FOREVER===================================== //
// ====================================================================================== //
// ======================================BIGGEST NUMBER==================================== //

/*
 input : 7 9 5
 output : the bigger number is 9
 */

 /*int main()
{


    cout << "=====================================================" << endl;
    cout << "=====================BIGGEST NUMBER==================" << endl;
    cout << "=====================================================" << endl;

    int num;
    cout <<"put your numers to compare : ";
    cin >> num;

    vector <int> arr(num);
    for(int i = 0; i < num ; i++)
    {
        cin >> arr [i];
    };

    int big = arr[0];
    int small = arr[0];
    int second = arr[0];
    for (int i = 1; i < num ; i++)
    {
        if(arr[i] > big)
        {
            second = big;
            big = arr[i];
        }
        else if(arr[i] < small)
        {
            small = arr[i];
        }
        else if (arr[i] > second && arr[i] != big)
        {
            second = arr[i];
        }

    };

    cout << big << endl;
    cout << small << endl;
    cout << second << endl;

    return 0;
}*/

int main()
{
    // the amout of indexes in the array
    int n;
    cin >> n;

    vector <int> arr(n);
    for(int i = 0 ; i < n ; i++)
    {
        cin >> arr[i]; // {50 , 60 , 70 , 80}
    };

    int max = arr[0]; // arr[0] = { }
    int min = arr[0];
    int second = arr [0];

    for(int i = 1; i < n ; i++)
    {
        if (arr[i] > max)
        {
            second = max;
            max = arr[i];
        }
        else if (arr[i] < min)
        {
            min = arr[i];
        }
        else if (arr[i] > second && arr[i] != max)
        {
            second = arr[i];
        }

    };

    cout << max << endl;
    cout << min << endl;
    cout << second << endl;

    return 0;
}
