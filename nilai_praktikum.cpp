#include <iostream>
using namespace std;

int main() {
    int jumlah = 10;
    float nilai[10];
    float total = 0, rata_rata;

    // 1. Input 10 nilai mahasiswa & simpan ke dalam array
    cout << "=== Input Nilai Praktikum ===" << endl;
    for (int i = 0; i < jumlah; i++) {
        cout << "Masukkan nilai mahasiswa ke-" << (i + 1) << ": ";
        cin >> nilai[i];
        total += nilai[i]; // 3. Menghitung total seluruh nilai
    }

    // 4. Menghitung nilai rata-rata
    rata_rata = total / jumlah;

    // 2 & 5. Menampilkan seluruh nilai dalam array, total, dan rata-rata
    cout << "\n=== Hasil Data Nilai ===" << endl;
    cout << "Daftar Nilai: ";
    for (int i = 0; i < jumlah; i++) {
        cout << nilai[i] << " ";
    }
    cout << "\nTotal Nilai : " << total << endl;
    cout << "Rata-rata   : " << rata_rata << endl;

    return 0;
}
