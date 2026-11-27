#include <iostream>
#include <string>

using namespace std;

void tampilkanKata(string kata, string hurufTertebak) {
    for (int i = 0; i < kata.length(); i++) {
        if (kata[i] == ' ') {
            cout << "  ";
        } else if (i == 0) {
            cout << kata[i] << " ";
        } else {
            bool ada = false;
            for (int j = 0; j < hurufTertebak.length(); j++) {
                if (kata[i] == hurufTertebak[j]) {
                    ada = true;
                    break;
                }
            }

            if (ada) {
                cout << kata[i] << " ";
            } else {
                cout << "_ ";
            }
        }
    }
    cout << endl;
}

int main() {
    string klue, kata;

    cout << "=== INPUT PEMAIN A ===" << endl;
    cout << "Masukkan Klue         : ";
    getline(cin, klue);
    cout << "Masukkan Kata Rahasia : ";
    getline(cin, kata);

    for (int i = 0; i < kata.length(); i++) {
        kata[i] = toupper(kata[i]);
    }

    cout << string(50, '\n');

    string hurufTertebak = "";
    char tebakan;

    cout << "=============================" << endl;
    cout << "     GAME TEBAK KATA         " << endl;
    cout << "=============================" << endl;
    cout << "KLUE: " << klue << endl;

    while (true) {
        cout << "\nKata: ";
        tampilkanKata(kata, hurufTertebak);

        bool menang = true;
        for (int i = 1; i < kata.length(); i++) {
            if (kata[i] == ' ') continue;

            bool ditebak = false;
            for (int j = 0; j < hurufTertebak.length(); j++) {
                if (kata[i] == hurufTertebak[j]) {
                    ditebak = true;
                    break;
                }
            }
            if (!ditebak) {
                menang = false;
                break;
            }
        }

        if (menang) {
            cout << "\nSelamat! Pemain B berhasil menebak katanya: " << kata << endl;
            break;
        }

        cout << "Tebak 1 huruf: ";
        cin >> tebakan;
        tebakan = toupper(tebakan);

        hurufTertebak += tebakan;
    }

    return 0;
}