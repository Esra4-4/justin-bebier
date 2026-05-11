# include <iostream>
# include <string>

using namespace std;

int main()
{
    // the input name //
    string name;
    cout<< "write your name"<<":"<<" ";
    getline(cin , name);

    // the input year //
    int year;
    cout<< "write your age"<<":"<<" ";
    cin >> year;

    cout << "hello"<< " " << name << endl;
    cout << " you will be "<< " " << year+1 << " " << "next year" << endl;

    return 0;
}
