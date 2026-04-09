#pragma once

class PhanSo
{
	int iTu, iMau;
	int gcd(int a, int b); // Hàm tìm UCLN để phục vụ rút gọn phân số
public :
	void Nhap();
	void Xuat();
	void RutGon();
	PhanSo Tong(PhanSo tem_ps);
	PhanSo Hieu(PhanSo tem_ps);
	PhanSo Tich(PhanSo tem_ps);
	PhanSo Thuong(PhanSo tem_ps);
	void SoSanh(PhanSo tem_ps);
};

