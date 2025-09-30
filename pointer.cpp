#include <iostream>
using namespace std;

int main() {
    int x = 42;
    int* p = &x;

    cout << "Nilai x        : " << x << endl;
    cout << "Alamat x (&x)  : " << &x << endl;
    cout << "Pointer p      : " << p << endl;
    cout << "Nilai *p       : " << *p << endl;

    int arr[5] = {10,20,30,40,50};
    int* ptr = arr;

    cout << "\nArray dengan pointer:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "arr[" << i << "] = " << *(ptr + i)
             << " (alamat: " << (ptr + i) << ")" << endl;
    }

    cout << endl;

    const char* str = "Hello World";
    cout << "String: " << str << endl;

    cout << "Akses tiap karakter dengan pointer:" << endl;
    const char* pstr = str; 
    while (*pstr != '\0') {
        cout << *pstr << " (alamat: " << (void*)pstr << ")" << endl;
        pstr++;
    }

    return 0;
}
