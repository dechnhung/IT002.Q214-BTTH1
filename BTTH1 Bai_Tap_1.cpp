#include <bits/stdc++.h>
using namespace std;
struct phanso {
    int tu, mau;
};

// Ham tim uoc chung lon nhat cua 2 so nguyen, dau vao la 2 so nguyen, dau ra la uoc chung lon nhat cua 2 so nguyen do
int ucln (int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b>0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Ham kiem tra dau vao co phai la so nguyen hay khong, dau vao la mot chuoi, dau ra la true neu la so nguyen, false neu khong phai la so nguyen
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

int main() {
    phanso a;
    string s; 

    cout << "Nhap tu so: "; 
    cin >> s
    if (!isInt (s)) {
        cout <<"Error"<<endl;
        return 0;
    }
    a.tu = stoi(s);

    cout << "Nhap mau so: ";
    cin >> s;
    if (!isInt(s)) {
        cout <<"Error"<<endl;
        return 0;
    }
    a.mau = stoi(s);

    // Kiem tra dieu kien    
    if (a.mau==0) {
        cout <<"Error";
        return 0;
    }
    else {
        // Tim uoc chung lon nhat cua tu so va mau so
        int uca = ucln(a.tu, a.mau);

        // Rut gon phan so
        a.tu = a.tu / uca;
        a.mau = a.mau / uca;

        // Dua dau am ve tu so
        if (a.mau < 0) {
            a.tu = a.tu * (-1);
            a.mau = a.mau * (-1);
        }
    }

    // Xuat ket qua
    if (a.tu==0) cout <<"Phan so rut gon la: 0";
    else if (a.mau==1) cout <<"Phan so rut gon la: "<<a.tu;
    else cout <<"Phan so rut gon la: "<<a.tu<<"/"<<a.mau;
    return 0;
}
