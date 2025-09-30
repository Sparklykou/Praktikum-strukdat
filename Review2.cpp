#include <iostream>
using namespace std;

int main() {
    int x;
    cout << "Masukkan angka: ";
    cin >> x;

    if (x % 3 == 0)
        cout << x << " adalah bilangan kelipatan tiga\n";
    else
        cout << x << " bukan bilangan kelipatan tiga\n";

    return 0;
}
