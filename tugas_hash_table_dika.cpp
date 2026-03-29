#include <iostream>
#include <iomanip>
using namespace std;

int main() {
string tabel[10] = {"","","","","","","","","",""};
string data[10] = {"Ando","Beni","Citra","Doni","Eka","Eko","Gina","Intan","Joko","Kevin"};

	int i, j;

    cout << "Proses Hashing:\n\n";

    for(i = 0; i < 10; i++) {
        int total = 0;

        for(j = 0; j < data[i].length(); j++) {
            total = total + data[i][j];
        }

        int index = total % 10;

        cout << setw(8) << left << data[i] 
             << " -> " << "index " << index;

        if(tabel[index] == "") {
            tabel[index] = data[i];
            cout << endl;
        } else {
            int ketemu = 0;

            for(j = 1; j < 10; j++) {
                int idxBaru = (index + j*j) % 10;

                if(tabel[idxBaru] == "") {
                    tabel[idxBaru] = data[i];
                    cout << " (pindah ke " << idxBaru << ")";
                    ketemu = 1;
                    break;
                }
            }

            if(ketemu == 0) {
                cout << " (penuh)";
            }

            cout << endl;
        }
    }

    cout << "\nHasil Hash Table:\n\n";

    cout << "Index   Data\n";
    cout << "--------------\n";

    for(i = 0; i < 10; i++) {
        cout << setw(7) << left << i;

        if(tabel[i] == "")
            cout << "-";
        else
            cout << tabel[i];

        cout << endl;
    }

    return 0;
}
