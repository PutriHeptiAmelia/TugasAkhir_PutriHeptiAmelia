#include <iostream>
using namespace std;

int main() {
    const int N = 10;  
    int absensi[N];
    int hadir = 0, absen = 0;

    cout << "=== Input Data Absensi Mahasiswa (1=hadir, 0=absen) ===" << endl;
    for (int i = 0; i < N; i++) {
        cout << "Mahasiswa " << i+1 << " : ";
        cin >> absensi[i];
        if (absensi[i] == 1) hadir++;
        else absen++;
    }

    cout << "\nTotal Hadir = " << hadir << endl;
    cout << "Total Absen = " << absen << endl;

    cout << "\nDaftar mahasiswa yang absen: ";
    for (int i = 0; i < N; i++) {
        if (absensi[i] == 0) cout << (i+1) << " ";
    }
    cout << endl;

    return 0;
}
