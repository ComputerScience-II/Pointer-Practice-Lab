#include <iostream>
using namespace std;

int main() {
    
    
    int a;
    int b;

    cout << "Enter value for a: ";
    cin >> a;
    cout << "Enter value for b: ";
    cin >> b;

    int* pA = &a;
    int* pB = &b;


    cout << "the value of a is: " << *pA << endl;
    cout << "the value of b is: " << *pB << endl;


    return 0;
}


