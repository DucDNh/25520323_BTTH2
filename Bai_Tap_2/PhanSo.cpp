#include "PhanSo.h"
#include <iostream>
#include <stdexcept>

using namespace std;

int PhanSo::gcd(int a, int b) { 
	a = abs(a);
	b = abs(b);
	while (a != 0 && b != 0) {
		if (a >= b)
			a %= b;
		else
			b %= a;
	}
	if (a == 0)
		return b;
	else
		return a;
}

void PhanSo::Nhap() {
	char gachcheo;
	cout << "Nhap phan so (a/b) : ";
	cin >> iTu >> gachcheo >> iMau;
	while (iMau == 0) {
		cout << "Mau so khong the bang 0! Vui long nhap lai: ";
		cin >> iTu >> gachcheo >> iMau;
	}
}

void PhanSo::Xuat() {
	if (iMau == 1)
		cout << iTu;
	else if (iTu == 0)
		cout << 0 ;
	else
		cout << iTu << '/' << iMau ;
}

void PhanSo::RutGon() {
	int ucnn = gcd(iTu, iMau);
	iTu /= ucnn;
	iMau /= ucnn;
	if (iMau < 0) {
		iTu = -iTu;
		iMau = -iMau;
	}
}

PhanSo PhanSo::Tong(PhanSo tem_ps) {
	PhanSo tong_ps;
	tong_ps.iTu = (iTu * tem_ps.iMau) + (tem_ps.iTu * iMau);
	tong_ps.iMau = iMau * tem_ps.iMau;
	tong_ps.RutGon();
	return tong_ps;
}

PhanSo PhanSo::Hieu(PhanSo tem_ps) {
	PhanSo hieu_ps;
	hieu_ps.iTu = (iTu * tem_ps.iMau) - (tem_ps.iTu * iMau);
	hieu_ps.iMau = iMau * tem_ps.iMau;
	hieu_ps.RutGon();
	return hieu_ps;
}

PhanSo PhanSo::Tich(PhanSo tem_ps) {
	PhanSo tich_ps;
	tich_ps.iTu = iTu * tem_ps.iTu;
	tich_ps.iMau = iMau * tem_ps.iMau;
	tich_ps.RutGon();
	return tich_ps;
}

PhanSo PhanSo::Thuong(PhanSo tem_ps) {
	if (tem_ps.iTu == 0) {
		throw std::invalid_argument("Loi: Khong the chia cho 0!");
	}
	PhanSo thuong_ps;
	thuong_ps.iTu = iTu * tem_ps.iMau;
	thuong_ps.iMau = iMau * tem_ps.iTu;
	thuong_ps.RutGon();
	return thuong_ps;
}

void PhanSo::SoSanh(PhanSo tem_ps) {
	int dolech = (iTu * tem_ps.iMau) - (tem_ps.iTu * iMau);
	PhanSo tem2;
	tem2.iTu = iTu;
	tem2.iMau = iMau;
	string ketqua = "";
	if (dolech < 0) {
		ketqua = " nho hon ";
	}
	else if (dolech == 0) {
		ketqua = " bang ";
	}
	else {
		ketqua = " lon hon ";
	}
	tem2.Xuat();
	cout << ketqua;
	tem_ps.Xuat();
	cout << endl;
}