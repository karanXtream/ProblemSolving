#include <iostream>
using namespace std; 

int main ()
{
    int b = 100;
    int* a = &b; 
    int** ptr = &a; 

    cout << "ptr " << **(ptr) << endl;
    cout << "a " << a << endl; 
    return 0;
}