#include <bits/stdc++.h>
using namespace std;
struct HocSinh {
    string ten;
    float toan, van;
};
void diemtb (HocSinh hs) {  //Tinh diem trung binh 2 mon toan va van, dau vao la 1 struct HocSinh, dau ra la diem trung binh cua 2 mon toan va van
    float tb = (hs.toan + hs.van) / 2.0;
    cout << "Diem trung binh cua " << hs.ten << " la: ";
    cout << fixed << setprecision(2) << tb;     //Lam trong 2 chu so thap phan diem trung binh
}
float nhapdiem () {     //Ham nhap diem va kiem ra tinh hop le cua diem, neu diem khong hop le thi se yeu cau nhap lai
    float x;
    cin >> x;
    if (x < 0 || x > 10) {
        cout << "Diem khong hop le, nhap lai:";     //Nhap lai neu diem khong hop le (thang 10)
        return nhapdiem();
    }
    return x;
}
int main() {
    HocSinh hs;
    cout << "Nhap ten hoc sinh: ";
    getline(cin, hs.ten);
    cout << "Mon toan: ";
    hs.toan = nhapdiem();
    cout << "Mon van: ";
    hs.van = nhapdiem();
    diemtb(hs);
    return 0;
}
