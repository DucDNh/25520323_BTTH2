#include <iostream>
#include "GioPhutGiay.h" 

using namespace std;

int main() {
	GioPhutGiay t; 
	t.Nhap();
	cout << "Thoi gian vua nhap la: ";
	t.Xuat();
	cout << endl;
	t.TinhCongThemMotGiay();
	cout << "Thoi gian sau khi cong them 1 giay la: ";
	t.Xuat();
	cout << endl;
	return 0;
}