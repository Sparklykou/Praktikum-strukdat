#include <iostream>
using namespace std;

int main() {
    int n, count = 0;
    double total = 0;

    cout << "Masukkan angka (akhiri dengan -999):\n";
    while (true) {
        cin >> n;
        if (n == -999) break;
        total += n;
        count++;
    }

    if (count == 0)
        cout << "0\n";
    else
        cout << "Rata-rata = " << total / count << endl;

    return 0;
}
