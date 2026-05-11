# include <iostream>

using namespace std;

char avgfunction(double avg)
{
  if (avg >= 90) {return 'A';}
  else if (avg >= 80) {return 'B';}
  else if (avg >= 70) {return 'C';}
  else if (avg >= 60) {return 'D';}
  else {return 'F';}
}


int main()
{
    // define the variables //
    int count;
    double sum=0 , grade;

    // let the user get in //
    cout << " put the number of grades from one to five " << ":" ;
    cin >> count;

    // validate the eror handling //
    if(count < 1 || count > 5)
    {
        cout << "inavlid bro put from one to five" << ":";
        return 1;
    }

    // the input of grade //

    for (int i = 1; i <= count; i++)
    {
        cout << "enter grade"<< " " << i << " " << ":";
        cin>>grade;
        sum += grade;
    }

    // get the avg //
    double avg = sum / count;

    cout << "avarage is : " << " " << avg << endl;

    // the total where we calling the function //

    cout << " the letter is " << " " << avgfunction(avg) << endl;

    return 0;
}