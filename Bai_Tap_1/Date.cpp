#include "Date.h"
#include <iostream>

using namespace std;

int Date::max_days(int monthh, int yearr) {
	if (monthh == 2) {
		if ((yearr % 400 == 0) || (yearr % 4 == 0 && yearr % 100 != 0)) {
			return 29;
		}
		else {
			return 28;
		}
	}
	else if (monthh == 1 || monthh == 3 || monthh == 5 || monthh == 7 || monthh == 8 || monthh == 10 || monthh == 12) {
		return 31;
	}
	else {
		return 30;
	}
}

void Date::Nhap() {
	char a, b;
	cout << "Nhap ngay/thang/nam : ";
	cin >> iNgay >> a >> iThang >> b >> iNam;
}

void Date::Xuat() {
	cout << iNgay << '/' << iThang << '/' << iNam;
}

Date Date::NgayThangNamTiepTheo() {
	Date tem_date;
	tem_date.iNgay = iNgay + 1;
	tem_date.iThang = iThang;
	tem_date.iNam = iNam;
	if (tem_date.iNgay > max_days(iThang, iNam)) {
		tem_date.iNgay = 1;
		tem_date.iThang++;
		if (tem_date.iThang > 12) {
			tem_date.iThang = 1;
			tem_date.iNam++;
		}
	}
	return tem_date;
}
