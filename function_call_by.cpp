#include <iostream>
using namespace std;

void ubahByValue(int a){
    a = a + 10; 
    cout << "Nilai dalam fungsi ubahByValue: " << a << endl;
}

void ubahByPointer(int* p){
    *p = *p + 10; 
    cout << "Nilai dalam fungsi ubahByPointer: " << *p << endl;
}

void ubahByReference(int& r){
    r = r + 10; 
    cout << "Nilai dalam fungsi ubahByReference: " << r << endl;
}

int main(){
    int a = 5; int b = 5; int c = 5;

    cout << "Sebelum fungsi dipanggil:" << endl;
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl << endl;

    ubahByValue(a);
    cout << "Setelah ubahValue, a = " << a << " (tidak berubah)" << endl << endl;

    ubahByPointer(&b);
    cout << "Setelah ubahPointer, b = " << b << " (tidak berubah)" << endl << endl;
    
    ubahByReference(c);
    cout << "Setelah ubahReference, c = " << c << " (tidak berubah)" << endl << endl;

    return 0;
}