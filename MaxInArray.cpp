#include <iostream>
using namespace std;


int main() {


    int arr[] = {5, 9, 2, 12, 7, 3, 15, 1, 8, 4};

    int n = sizeof(arr)/sizeof(arr[0]);

    int* max_ptr = arr;

    for(int* ptr = arr; ptr < arr + n; ptr++) {

        if(*ptr > *max_ptr) {

            max_ptr = ptr;
        }
    }


    cout << "Maximum number is " << *max_ptr << endl;


    return 0;
}
