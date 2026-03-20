#include "PhanSo.h"
#include <iostream>
using namespace std;
void PhanSo::Nhap()
{   cout<<"\nNhap tu:";
    cin>>iTu;
    do
    {
        cout<<"Nhap mau:";
        cin>>iMau;
    } while (iMau==0);

}
void PhanSo::Xuat()
{
    this->RutGon();
    if (this->iMau==0) {
        cout<<"INVALID";
        return;
    }
    cout<<iTu;
    if (iTu!=0&&iMau!=1)
    cout<<"/"<<iMau;
}
int PhanSo::UOC(int a,int b)
{
    a=abs(a);
    b=abs(b);
    if (b==0)
    {
        return a;
    }
    return UOC(b,a%b);
}

void PhanSo::RutGon()
{
    int t = UOC(iTu,iMau);
    iTu/=t;
    iMau/=t;
    if (iMau<0) {
        iTu=-iTu;
        iMau=-iMau;
    }
}
PhanSo PhanSo::Tong(PhanSo a)
{
    PhanSo c;
    c.iTu = this->iTu*a.iMau+this->iMau*a.iTu;
    c.iMau = a.iMau*this->iMau;
    c.RutGon();
    return c;
}
PhanSo PhanSo::Hieu(PhanSo a)
{
    PhanSo c;
    c.iTu = this->iTu*a.iMau-this->iMau*a.iTu;
    c.iMau = a.iMau*this->iMau;
    c.RutGon();
    return c;
}

PhanSo PhanSo::Tich(PhanSo a)
{
    PhanSo c;
    c.iTu = this->iTu*a.iTu;
    c.iMau = a.iMau*this->iMau;
    c.RutGon();
    return c;
}

PhanSo PhanSo::Thuong(PhanSo a)
{
    PhanSo c;
    c.iTu = this->iTu*a.iMau;
    c.iMau = a.iTu*this->iMau;
    c.RutGon();
    return c;
}
int PhanSo::SoSanh(PhanSo a)
{
   return this->iTu*a.iMau-this->iMau*a.iTu;
}
