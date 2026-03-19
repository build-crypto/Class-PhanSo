#ifndef PHANSO_H
#define PHANSO_H

class PhanSo
{
    public:
        void Nhap();
        void Xuat();
        void RutGon();
        PhanSo Tong(PhanSo a);
        PhanSo Hieu(PhanSo a);
        PhanSo Tich(PhanSo a);
        PhanSo Thuong(PhanSo a);
        int SoSanh(PhanSo a);
        int UOC(int,int);
    private:
        int iTu,iMau;
};

#endif
