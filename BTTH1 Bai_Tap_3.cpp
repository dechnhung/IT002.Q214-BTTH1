#include <bits/stdc++.h>
using namespace std;    
struct phanso {
    int tu, mau;
};
// Ham kiem tra dau vao co phai la so nguyen hay khong, dau vao la 1 chuoi, dau ra la true neu la so nguyen, false neu khong phai
bool isInt (string s) {
    if (s.size()==0) return false;
    for (int i=0; i<s.size(); i++) {
        if (i==0 && (s[i]=='-' || s[i]=='+')) {
            if (s.size()==1) return false;
            continue;
        }
        if (s[i]<'0' || s[i]>'9') return false;
    }
    return true;
}
// Ham nhap phan so, dau vao la 1 chuoi, neu loi thi in ra "Error" va dung chuong trinh, neu khong thi chuyen chuoi sang so nguyen va gan vao tu so va mau so
void nhap(phanso &a) {
    string s; 
    cout << "Nhap tu so: ";
    cin >> s;
    if (!isInt (s)) {
        cout <<"Error"<<endl;
        exit(0);        // Dung chuong trinh va tra ve ma loi 0
    }
    a.tu = stoi(s);
    cout << "Nhap mau so: ";
    cin >> s;
    if (!isInt(s)) {
        cout <<"Error"<<endl;
        exit(0);
    }
    a.mau = stoi(s);
    // Kiem tra dieu kien cua mau so
    if (a.mau==0) {
        cout <<"Error";
        exit(0);
    }
}
// Ham tim uoc chung lon nhat, dau vao la so nguyen a va b, dau ra la uoc chung lon nhat cua a va b
int ucln (int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b!=0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}
// Ham chuyen dau tru len tu so, dau vao la 2 so nguyen a va b, neu b<0 thi chuyen dau tru len a va doi dau cua b sang duong
void doidau (int &a, int &b) {
    if (b<0) {
        a = a * -1;
        b = b * -1;
    }
}
// Ham in ket qua, dau vao la 2 so nguyen, dau ra la phan so sau khi da rut gon
void ans (int a, int b) {
    int x = ucln(a, b);
    a = a / x;
    b = b / x;
    if (b<0) doidau(a, b);
    if (a==0) cout << "0";
    else if (b==1) cout << a;
    else cout << a << "/" << b;
    cout << endl;
}
int main() {
    phanso a, b;
    cout <<"Phan so thu nhat "<<endl;
    nhap(a);
    cout <<"Phan so thu hai "<<endl;  
    nhap(b);
    int tu_cong = a.tu * b.mau + b.tu * a.mau;  // Tinh tu so cua phep cong
    int tu_tru = a.tu * b.mau - b.tu * a.mau;   // Tinh tu so cua phep tru
    int tu_nhan = a.tu * b.tu;                  // Tinh tu so cua phep nhan 
    int mau = a.mau * b.mau;                    // Tinh mau so cua phep cong, tru va nhan    
    cout <<"Ket qua phep cong: ";
    ans(tu_cong, mau);
    cout <<"Ket qua phep tru: ";
    ans(tu_tru, mau);
    cout <<"Ket qua phep nhan: ";
    ans(tu_nhan, mau);
    cout <<"Ket qua phep chia: ";

    int tu_chia = a.tu * b.mau;                 // Tinh tu so cua phep chia    
    int mau_chia = a.mau * b.tu;                // Tinh mau so cua phep chia
    if (b.tu==0) {
        cout <<"Error"<<endl;
        return 0;
    }
    ans(tu_chia, mau_chia);
    return 0;
}