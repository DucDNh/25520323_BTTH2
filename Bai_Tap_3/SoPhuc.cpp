#include "SoPhuc.h"
#include <iostream>
#include <cmath>
#include <stdexcept>

using namespace std;

void SoPhuc::Nhap() {
	cout << "Nhap vao so phuc : ";
	cin >> *this;
}
void SoPhuc::Xuat() {
	cout << *this;
}

istream& operator>>(istream& is, SoPhuc& sp) {
	char dau, chu_i;
	is >> sp.iThuc >> dau >> sp.iAo >> chu_i;
	if (dau == '-') {
		sp.iAo = -sp.iAo;
	}
	return is;
}

ostream& operator<<(ostream& os, const SoPhuc& sp) {
	if (sp.iThuc == 0 && sp.iAo == 0) {
		os << 0;
	}
	else if (sp.iThuc == 0) {
		os << sp.iAo << "i";
	}
	else if (sp.iAo == 0) {
		os << sp.iThuc;
	}
	else if (sp.iAo < 0) {
		os << sp.iThuc << " - " << abs(sp.iAo) << "i";
	}
	else {
		os << sp.iThuc << " + " << sp.iAo << "i";
	}
	return os;
}

SoPhuc SoPhuc::Tong(SoPhuc tem) { 
	SoPhuc kq;
	kq.iAo = iAo + tem.iAo;
	kq.iThuc = iThuc + tem.iThuc;
	return kq;
}

SoPhuc SoPhuc::Hieu(SoPhuc tem) { 
	SoPhuc kq;
	kq.iAo = iAo - tem.iAo;
	kq.iThuc = iThuc - tem.iThuc;
	return kq;
}

SoPhuc SoPhuc::Tich(SoPhuc tem) {
	SoPhuc kq;
	kq.iAo = iAo * tem.iThuc + iThuc * tem.iAo;
	kq.iThuc = iThuc * tem.iThuc - iAo * tem.iAo;
	return kq;
}

SoPhuc SoPhuc::Thuong(SoPhuc tem) {
	int mauSo = tem.iThuc * tem.iThuc + tem.iAo * tem.iAo;
	if (mauSo == 0) {
		throw std::invalid_argument("Loi: Khong the chia cho so phuc 0 (0 + 0i)!");
	}
	SoPhuc kq;
	kq.iThuc = (iThuc * tem.iThuc + iAo * tem.iAo) / mauSo;
	kq.iAo = (iAo * tem.iThuc - iThuc * tem.iAo) / mauSo;
	return kq;
}
