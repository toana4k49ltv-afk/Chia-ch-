#include <iostream>
#include <string>
using namespace std;

struct ChuyenBay {
    string soHieu;
    int giaVe;
    int soGhe;
};

ChuyenBay b[10];
int n = 6;
int x[10];

void hienThiDeQuy(int i) {
    if (i == n) return;
    if (b[i].giaVe > 700000) {
        cout << b[i].soHieu << " - Gia: " << b[i].giaVe << endl;
    }
    hienThiDeQuy(i + 1);
}

ChuyenBay timMinChiaDeTri(int trai, int phai) {
    if (trai == phai) return b[trai];
    
    int giua = (trai + phai) / 2;
    ChuyenBay minTrai = timMinChiaDeTri(trai, giua);
    ChuyenBay minPhai = timMinChiaDeTri(giua + 1, phai);
    
    if (minTrai.giaVe < minPhai.giaVe) {
        return minTrai;
    } else {
        return minPhai;
    }
}

void quayLuiChon4(int i, int k) {
    for (int j = x[i-1] + 1; j <= n - k + i; j++) {
        x[i] = j;
        if (i == k) {
            for (int h = 1; h <= k; h++) {
                cout << b[x[h]-1].soHieu << " ";
            }
            cout << endl;
        } else {
            quayLuiChon4(i + 1, k);
        }
    }
}

int main() {
    b[0] = {"VN001", 500000, 150};
    b[1] = {"VN002", 750000, 200};
    b[2] = {"VN003", 850000, 120};
    b[3] = {"VN004", 450000, 100};
    b[4] = {"VN005", 900000, 180};
    b[5] = {"VN006", 600000, 160};

    cout << "1. Chuyen bay gia > 700,000:\n";
    hienThiDeQuy(0);

    cout << "\n2. Chuyen bay gia thap nhat:\n";
    ChuyenBay cbMin = timMinChiaDeTri(0, n - 1);
    cout << cbMin.soHieu << " - Gia: " << cbMin.giaVe << " - Ghe: " << cbMin.soGhe << endl;

    cout << "\n3. Cac phuong an chon 4 chuyen bay:\n";
    x[0] = 0; 
    quayLuiChon4(1, 4);

    return 0;
}