#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Jumlah siswa: ";
    cin >> n;
    int nilai[n];

    cout << "Masukkan nilai tiap siswa: ";
    for (int i = 0; i < n; i++)
        cin >> nilai[i];
    
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (nilai[j] > nilai[j + 1])
                swap(nilai[j], nilai[j + 1]);

    cout << "Nilai siswa dari rendah ke tinggi: ";
    for (int i = 0; i < n; i++)
        cout << nilai[i] << " ";
    cout << endl;

    return 0;
}
