#include "GioPhutGiay.h"
#include <iostream>
#include <iomanip> 

using namespace std;

void GioPhutGiay::Nhap() {
	char gachNoi;
	cout << "Nhap vao thoi gian (hh:mm:ss): ";
	cin >> iGio >> gachNoi >> iPhut >> gachNoi >> iGiay;

	while (iGio < 0 || iGio > 23 || iPhut < 0 || iPhut > 59 || iGiay < 0 || iGiay > 59) {
		cout << "Thoi gian khong hop le! Vui long nhap lai (hh:mm:ss): ";
		cin >> iGio >> gachNoi >> iPhut >> gachNoi >> iGiay;
	}
}

void GioPhutGiay::Xuat() {
	cout << setfill('0') << setw(2) << iGio << ":"
		<< setfill('0') << setw(2) << iPhut << ":"
		<< setfill('0') << setw(2) << iGiay;
}

void GioPhutGiay::TinhCongThemMotGiay() {
	iGiay++;

	if (iGiay >= 60) {
		iGiay = 0;
		iPhut++;

		if (iPhut >= 60) {
			iPhut = 0;
			iGio++;

			if (iGio >= 24) {
				iGio = 0;
			}
		}
	}
}