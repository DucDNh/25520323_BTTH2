#pragma once
#include <iostream>

class SoPhuc
{
	int iThuc, iAo;
public :
	void Nhap();
	void Xuat();
	SoPhuc Tong(SoPhuc tem);
	SoPhuc Hieu(SoPhuc tem);
	SoPhuc Tich(SoPhuc tem);
	SoPhuc Thuong(SoPhuc tem);
	friend std::istream& operator>>(std::istream& is, SoPhuc& sp);
	friend std::ostream& operator<<(std::ostream& os, const SoPhuc& sp);
};

