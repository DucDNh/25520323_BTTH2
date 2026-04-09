#pragma once
class Date
{
	int iNgay, iThang, iNam;
	int max_days(int monthh, int yearr);
public : 
	void Nhap();
	void Xuat();
	Date NgayThangNamTiepTheo();
};
