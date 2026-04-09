#include <iostream>
#include "Date.h"

using namespace std;

int main() {
	Date ngay_hien_tai;
	ngay_hien_tai.Nhap();
	Date ngay_tiep_theo = ngay_hien_tai.NgayThangNamTiepTheo();
	cout << "Ngay tiep theo cua ngay da nhap la : ";
	ngay_tiep_theo.Xuat();
	return 0;
}