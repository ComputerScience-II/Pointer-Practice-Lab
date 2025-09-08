#include <iostream>
using namespace std;

int main() {

    char str[] = "123456789";
    char* ptr = str;
    int length = 0;

    while(*ptr != '\0') {

        length++;
        ptr++;
    }

    cout << "length of the string is " << length << endl;

    return 0;
}
