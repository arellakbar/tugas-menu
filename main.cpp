#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

// ========================= PROTOTYPE MENU =========================
void menuUtama();
void menuGolTipeData();
void menuGolAngka();
void menuBilanganBulat();
void menuBilanganPecahan();
void menuGolKarakter();
void menuGolWaktu();
void menuGolBoolean();

void menuPercabangan();
void menuPerulangan();
void menuLarik();

int main() {
    menuUtama();
    return 0;
}

void menuUtama() {
    int pilih;
    do {
        cout << "\n====== MENU UTAMA ======\n";
        cout << "1. Golongan Tipe Data\n";
        cout << "2. Percabangan\n";
        cout << "3. Perulangan\n";
        cout << "4. Larik (Array)\n";
        cout << "5. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;

        switch (pilih) {
        case 1: menuGolTipeData(); break;
        case 2: menuPercabangan(); break;
        case 3: menuPerulangan(); break;
        case 4: menuLarik(); break;
        case 5: cout << "\nProgram selesai.\n"; break;
        default: cout << "Pilihan tidak valid.\n";
        }
    } while (pilih != 5);
}

void menuGolTipeData() {
    int pilih;
    do {
        cout << "\n--- Golongan Tipe Data ---\n";
        cout << "1. Golongan Angka\n";
        cout << "2. Golongan Karakter\n";
        cout << "3. Golongan Waktu\n";
        cout << "4. Golongan Boolean\n";
        cout << "5. Kembali\n";
        cout << "Pilih: ";
        cin >> pilih;

        switch (pilih) {
        case 1: menuGolAngka(); break;
        case 2: menuGolKarakter(); break;
        case 3: menuGolWaktu(); break;
        case 4: menuGolBoolean(); break;
        case 5: break;
        default: cout << "Pilihan tidak valid.\n";
        }
    } while (pilih != 5);
}

void menuGolAngka() { 
    int pilih;
    do {
        cout << "\n--- Golongan Angka ---\n";
        cout << "1. Bilangan Bulat\n";
        cout << "2. Bilangan Pecahan\n";
        cout << "3. Kembali\n";
        cout << "Pilih: ";
        cin >> pilih;

        switch (pilih) {
        case 1: menuBilanganBulat(); break;
        case 2: menuBilanganPecahan(); break;
        case 3: break;
        default: cout << "Pilihan tidak valid.\n";
        }
    } while (pilih != 3);
}

void menuBilanganBulat() {
    int a, b;
    char op;

    cout << "\n--- Bilangan Bulat ---\n";
    cout << "Input nilai 1 : ";
    cin >> a;
    cout << "Input nilai 2 : ";
    cin >> b;
    cout << "Input operator (+ - * /): ";
    cin >> op;

    switch (op) {
    case '+': cout << "Hasil = " << a + b << endl; break;
    case '-': cout << "Hasil = " << a - b << endl; break;
    case '*': cout << "Hasil = " << a * b << endl; break;
    case '/':
        if (b != 0) cout << "Hasil = " << a / b << endl;
        else cout << "Error: Pembagian dengan 0.\n";
        break;
    default:
        cout << "Operator tidak valid.\n";
    }
}

void menuBilanganPecahan() {
    float x, y;
    char op;

    cout << "\n--- Bilangan Pecahan ---\n";
    cout << "Input float 1 : ";
    cin >> x;
    cout << "Input float 2 : ";
    cin >> y;
    cout << "Input operator (+ - * /): ";
    cin >> op;

    switch (op) {
    case '+': cout << "Hasil = " << x + y << endl; break;
    case '-': cout << "Hasil = " << x - y << endl; break;
    case '*': cout << "Hasil = " << x * y << endl; break;
    case '/':
        if (y != 0) cout << "Hasil = " << x / y << endl;
        else cout << "Error: Pembagian dengan 0.\n";
        break;
    default:
        cout << "Operator tidak valid.\n";
    }
}

// ========================= GOL KARAKTER =========================
void menuGolKarakter() {
    char c;
    string s;

    cout << "\n--- Golongan Karakter ---\n";
    cout << "Input 1 karakter: ";
    cin >> c;
    cout << "Input string : ";
    cin >> s;

    cout << "Karakter yang dimasukkan = " << c << endl;
    cout << "String yang dimasukkan   = " << s << endl;
}

void menuGolWaktu() {
    int pilih;
    time_t now = time(0);
    tm *ltm = localtime(&now);

    do {
        cout << "\n--- Golongan Waktu ---\n";
        cout << "1. Tanggal (Date)\n";
        cout << "2. Waktu (Time)\n";
        cout << "3. DateTime\n";
        cout << "4. Kembali\n";
        cout << "Pilih: ";
        cin >> pilih;

        switch (pilih) {
        case 1:
            cout << "Tanggal: "
                 << 1900 + ltm->tm_year << "-"
                 << 1 + ltm->tm_mon << "-"
                 << ltm->tm_mday << endl;
            break;

        case 2:
            cout << "Waktu: "
                 << ltm->tm_hour << ":"
                 << ltm->tm_min << ":"
                 << ltm->tm_sec << endl;
            break;

        case 3:
            cout << "DateTime: "
                 << 1900 + ltm->tm_year << "-"
                 << 1 + ltm->tm_mon << "-"
                 << ltm->tm_mday << " ";
            cout << ltm->tm_hour << ":"
                 << ltm->tm_min << ":"
                 << ltm->tm_sec << endl;
            break;

        case 4: break;
        default: cout << "Pilihan tidak valid.\n";
        }
    } while (pilih != 4);
}

void menuGolBoolean() {
    bool b;
    cout << "\n--- Golongan Boolean ---\n";
    cout << "Masukkan nilai (0/1): ";
    cin >> b;
    cout << "Boolean yang dimasukkan = " << (b ? "TRUE" : "FALSE") << endl;
}

void menuPercabangan() {
    int pilih;
    do {
        cout << "\n--- Percabangan ---\n";
        cout << "1. If\n";
        cout << "2. If..else\n";
        cout << "3. If..else if..else\n";
        cout << "4. Switch..case\n";
        cout << "5. Ternary\n";
        cout << "6. Kembali\n";
        cout << "Pilih: ";
        cin >> pilih;

        int x;
        switch (pilih) {
        case 1:
            cout << "Input angka: ";
            cin >> x;
            if (x > 0) cout << "Bilangan positif\n";
            break;

        case 2:
            cout << "Input angka: ";
            cin >> x;
            if (x % 2 == 0) cout << "Genap\n";
            else cout << "Ganjil\n";
            break;

        case 3:
            cout << "Input nilai 0-100: ";
            cin >> x;
            if (x >= 85) cout << "A\n";
            else if (x >= 70) cout << "B\n";
            else cout << "C\n";
            break;

        case 4:
            cout << "Pilihan 1-3: ";
            cin >> x;
            switch (x) {
                case 1: cout << "Menu 1\n"; break;
                case 2: cout << "Menu 2\n"; break;
                case 3: cout << "Menu 3\n"; break;
                default: cout << "Tidak ada\n";
            }
            break;

        case 5:
            cout << "Input angka: ";
            cin >> x;
            cout << (x >= 0 ? "Positif" : "Negatif") << endl;
            break;

        case 6: break;
        default: cout << "Pilihan tidak valid.\n";
        }

    } while (pilih != 6);
}

void menuPerulangan() {
    int pilih;
    do {
        cout << "\n--- Perulangan ---\n";
        cout << "1. For\n";
        cout << "2. While\n";
        cout << "3. Do..while\n";
        cout << "4. Kembali\n";
        cout << "Pilih: ";
        cin >> pilih;

        int n;
        switch (pilih) {
        case 1:
            cout << "Input batas for: ";
            cin >> n;
            for (int i = 1; i <= n; i++) cout << i << " ";
            cout << endl;
            break;

        case 2:
            cout << "Input batas while: ";
            cin >> n;
            int i;
            i = 1;
            while (i <= n) {
                cout << i << " ";
                i++;
            }
            cout << endl;
            break;

        case 3:
            cout << "Input batas do..while: ";
            cin >> n;
            i = 1;
            do {
                cout << i << " ";
                i++;
            } while (i <= n);
            cout << endl;
            break;

        case 4: break;
        default: cout << "Pilihan tidak valid.\n";
        }

    } while (pilih != 4);
}

void menuLarik() {
    int pilih;

    do {
        cout << "\n--- Larik (Array) ---\n";
        cout << "1. Array 1 dimensi\n";
        cout << "2. Array 2 dimensi\n";
        cout << "3. Kembali\n";
        cout << "Pilih: ";
        cin >> pilih;

        switch (pilih) {
        case 1: {
            int n;
            cout << "Jumlah elemen: ";
            cin >> n;
            int arr[n];
            for (int i = 0; i < n; i++) {
                cout << "Input elemen ke-" << i << ": ";
                cin >> arr[i];
            }
            cout << "Isi array: ";
            for (int i = 0; i < n; i++)
                cout << arr[i] << " ";
            cout << endl;
            break;
        }

        case 2: {
            int m, n;
            cout << "Baris: ";
            cin >> m;
            cout << "Kolom: ";
            cin >> n;
            int arr[10][10];
            for (int i = 0; i < m; i++)
                for (int j = 0; j < n; j++) {
                    cout << "A[" << i << "][" << j << "] = ";
                    cin >> arr[i][j];
                }
            cout << "Matrix:\n";
            for (int i = 0; i < m; i++) {
                for (int j = 0; j < n; j++)
                    cout << arr[i][j] << " ";
                cout << endl;
            }
            break;
        }

        case 3: break;
        default: cout << "Pilihan tidak valid.\n";
        }

    } while (pilih != 3);
}

