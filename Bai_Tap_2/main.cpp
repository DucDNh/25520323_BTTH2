#include <iostream>
#include <stdexcept>
#include "PhanSo.h"

using namespace std;

int main() {
	PhanSo ps1, ps2;
	ps1.Nhap();
	cout << "Phan so thu nhat da nhap la : ";
	ps1.Xuat();
	cout << endl;
	ps2.Nhap();
	cout << "Phan so thu hai da nhap la : ";
	ps2.Xuat();
	cout << endl;
	ps1.RutGon();
	ps2.RutGon();
	cout << "Phan so thu nhat sau rut gon : ";
	ps1.Xuat();
	cout << endl;
	cout << "Phan so thu hai sau rut gon : ";
	ps2.Xuat();
	cout << endl;
	PhanSo tong = ps1.Tong(ps2), hieu = ps1.Hieu(ps2), tich = ps1.Tich(ps2);
	cout << "Tong 2 phan so tren la : ";
	tong.Xuat();
	cout << endl;
	cout << "Hieu 2 phan so tren la : ";
	hieu.Xuat();
	cout << endl;
	cout << "Tich 2 phan so tren la : ";
	tich.Xuat();
	cout << endl;
	try {
		PhanSo thuong = ps1.Thuong(ps2);
		cout << "Thuong 2 phan so tren la : ";
		thuong.Xuat();
		cout << endl;
	}
	catch (const std::invalid_argument& e) {
		cout << e.what() << endl;
	}
	ps1.SoSanh(ps2);
	return 0;
}