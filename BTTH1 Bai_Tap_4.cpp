#include <bits/stdc++.h>
using namespace std;
struct calendar {
    int d, m, y;
};
void next (calendar t) {    //Ham tinh ngay tiep theo, dau vao la ngay, thang, nam; dau ra la ngay tiep theo
    int num;
    if (t.m==1 || t.m==3 || t.m==5 || t.m==7 || t.m==8 || t.m==10 || t.m==12) {     //Nhung thang co 31 ngay
        num = 31;
    } else if (t.m==4 || t.m==6 || t.m==9 || t.m==11) {     //Nhung thang co 30 ngay
        num = 30;
    } else if (t.m==2) {        //Thang 2
        if ((t.y%4==0 && t.y%100!=0) || (t.y%400==0)) {
            num = 29;
        } else {
            num = 28;
        }
    }
    t.d++;
    if (t.d > num) {    //Neu ngay vuot qua so ngay cua thang
        t.d = 1;
        t.m++;
    }
    if (t.m > 12) {   //Neu thang vuot qua 12
        t.m = 1;
        t.y++;
    }
    cout << "Ngay tiep theo la: " << t.d << "/" << t.m << "/" << t.y;
}

int main() {
    calendar t;
    cout << "Nhap ngay: ";
    cin >> t.d;
    cout << "Nhap thang: ";
    cin >> t.m;
    cout << "Nhap nam: ";
    cin >> t.y;
    next(t);
    return 0;
}