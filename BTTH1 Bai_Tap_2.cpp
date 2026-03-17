#include <bits/stdc++.h>
using namespace std;    
struct phanso {
    int tu, mau;
};

// Ham kiem tra dau vao co phai la so nguyen hay khong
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

// Ham nhap phan so, dau vao la mot chuoi, neu khong phai la so nguyen thi se in ra loi va dung chuong trinh; dau ra la 2 so nguyen tu va mau cua phan so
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
        return;
    }
}

int main() {
    phanso a, b;
    cout <<"Phan so thu nhat "<<endl;
    nhap(a);
    cout <<"Phan so thu hai "<<endl;  
    nhap(b);
    
    long long k = a.tu * b.mau - b.tu * a.mau;
    if (k > 0) cout <<"Phan so thu nhat lon hon phan so thu hai";
    else if (k < 0) cout <<"Phan so thu hai lon hon phan so thu nhat";
    else cout <<"Hai phan so bang nhau";
    return 0;
}