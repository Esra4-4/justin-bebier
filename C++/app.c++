#include <iostream>
#include <vector>
#include <string>


// std scaping thing
using namespace std;

// enums constant like #define

enum Level {
     low = 1,
     medium,
     high
};

 struct car {
     string brand;
     int year;
 };
 
 void myfunction(car);


// here iam backing my c++ sytax edtion.
int main()
{
    string message = "hello";
    cout << message << endl;
// ================================//
    int i = 0; 
    while(i<5){
        cout << i << endl ;
        i++;
    }
//===============================//
    int o = 0;
    do{
        cout << o << endl ;
        o++;
    } 
    while(o<5);
//===============================//
    int mynums[]={1,2,3,4,5};
    for(int x : mynums )
    {
        cout << x << endl;
    }
// ============================//
    int nums[5]={1,2,3,4,5};
    for (int b ;b < sizeof(nums)/sizeof(nums[0]); b++)
    {
        cout << nums[b] << endl;
    }
//==============================//
    struct{
        int mynum;
        string mystring;
    } mystructure; // can be assign with more than one

    mystructure.mynum = 10;
    mystructure.mystring = "hello";

    cout << mystructure.mynum << endl;
    cout << mystructure.mystring << endl;
//=====================================//
    enum Level myvar = low; // i can use enum and i acn delete it any the compailer know 

    switch (myvar)
    {
    case 1:
        cout << "wlcome" << endl;
        break;
    case 2:
        cout << "hello" << endl;
        break;
    case 3:
        cout << "below" << endl;
        break;
    default:
        cout << "fuck you" << endl;
        break;
    }
//=======================================//
 /*  // refrence //
    string food = "pizza";
    string &meal = food;

    cout << &food << "\\" << food << endl;
    cout << &meal << "\\" << meal << endl;

//========================================//

    string food = "Pizza";  // A food variable of type string
    string* ptr = &food;    // A pointer variable, with the name ptr, that stores the address of food

    // Output the value of food (Pizza)
    cout << food << "\n";

    // Output the memory address of food (0x6dfed4)
    cout << &food << "\n";

    // Output the memory address of food with the pointer (0x6dfed4)
    cout << ptr << "\n";

//==========================================//

     string food = "Pizza";  // Variable declaration
     string* ptr = &food;    // Pointer declaration

    // Reference: Output the memory address of food with the pointer (0x6dfed4)
    cout << ptr << "\n";

    // Dereference: Output the value of food with the pointer (Pizza)
    cout << *ptr << "\n"; */ 

//============================================//

  car myCar = {"Toyota", 2020};

  myfunction(myCar);


    return 0;
}

 void myfunction(car c)
{
    cout << "Brand: " << c.brand << ", Year: " << c.year << "\n";
}