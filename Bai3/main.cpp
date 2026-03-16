#include <iostream>
using namespace std;

int main() {
    int t1, m1, t2, m2;

    cout << "Nhap tu so phan so 1: ";
    cin >> t1;
    cout << "Nhap mau so phan so 1: ";
    cin >> m1;

    cout << "Nhap tu so phan so 2: ";
    cin >> t2;
    cout << "Nhap mau so phan so 2: ";
    cin >> m2;

    int tong_tu = t1 * m2 + t2 * m1;
    int tong_mau = m1 * m2;

    int hieu_tu = t1 * m2 - t2 * m1;
    int hieu_mau = m1 * m2;

    int tich_tu = t1 * t2;
    int tich_mau = m1 * m2;

    int thuong_tu = t1 * m2;
    int thuong_mau = m1 * t2;

    cout << "Tong: " << tong_tu << "/" << tong_mau << endl;
    cout << "Hieu: " << hieu_tu << "/" << hieu_mau << endl;
    cout << "Tich: " << tich_tu << "/" << tich_mau << endl;
    cout << "Thuong: " << thuong_tu << "/" << thuong_mau << endl;

    return 0;
}
