#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<int> list = {5, 9, 2, 12, 7, 3, 15, 1, 8, 4};

    int* start = &list[0];

    int* end = &list[list.size()-1];

    while(start < end - 1) {

        start++;
        end--;

    }

    cout << "the midpoint of the vector is: " << *start << endl;

    return 0;
}
