#include <iostream>
#include "PhanSo.h"
using namespace std;

int main()
{
    cout<<"Nhap Phan So A:";
    PhanSo A;
    A.Nhap();
    cout<<"Nhap Phan So B:";
    PhanSo B;
    B.Nhap();
    cout<<"Rut gon cua A:";
    A.Xuat();
    cout<<"\nRut gon cua B:";
    B.Xuat();
    cout<<"\nTong A+B=";
    A.Tong(B).Xuat();
    cout<<"\nHieu A-B=";
    A.Hieu(B).Xuat();
    cout<<"\nTich A*B=";
    A.Tich(B).Xuat();
    cout<<"\nThuong A/B=";
    A.Thuong(B).Xuat();
    int t = A.SoSanh(B);
    cout<<'\n';
    if (t<0) cout<<"A<B";
    else if (t==0) cout<<"A=B";
    else cout<<"A>B";
    return 0;
}
