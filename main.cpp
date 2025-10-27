#include <iostream>
using namespace std;

int main() {
    string nama[4] = {"Air", "Roti", "Jaket", "Kompas"};
    int berat[4] = {4, 3, 2, 1};
    int nilai[4] = {40, 50, 100, 60};

    int kapasitas = 10;
    int totalNilai = 0;
    int totalBerat = 0;

    cout << "Kapasitas tas: " << kapasitas << " kg\n";
    cout << "Barang yang diambil:\n";

    while (kapasitas > 0) {
        int indeksTerbaik = -1;
        int nilaiTertinggi = -1;

        for (int i = 0; i < 4; i++) {
            if (berat[i] > 0 && nilai[i] > nilaiTertinggi && berat[i] <= kapasitas) {
                nilaiTertinggi = nilai[i];
                indeksTerbaik = i;
                cout << nama[i];
                // cout << indeksTerbaik << " " << nilaiTertinggi;
            }
        }

        if (indeksTerbaik == -1)
            break;

        cout << "- " << nama[indeksTerbaik] << " ("
             << berat[indeksTerbaik] << " kg, nilai " << nilai[indeksTerbaik] << ")\n";

        kapasitas -= berat[indeksTerbaik];
        totalNilai += nilai[indeksTerbaik];
        totalBerat += berat[indeksTerbaik];
        berat[indeksTerbaik] = 0;
    }

    cout << "\nTotal berat: " << totalBerat << " kg" << endl;
    cout << "Total nilai: " << totalNilai << endl;

    return 0;
}
