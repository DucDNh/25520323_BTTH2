#include <iostream>
#include <stdexcept>
#include "SoPhuc.h"

using namespace std;

int main() {
	SoPhuc sp1, sp2;
	cout << "Nhap so phuc thu 1 (a + bi): ";
	cin >> sp1;
	cout << "Nhap so phuc thu 2 (a + bi): ";
	cin >> sp2;
	cout << "Hai so phuc ban vua nhap la:" << endl;
	cout << "sp1 = " << sp1 << endl;
	cout << "sp2 = " << sp2 << endl;
	cout << "Tong  : " << sp1.Tong(sp2) << endl;
	cout << "Hieu  : " << sp1.Hieu(sp2) << endl;
	cout << "Tich  : " << sp1.Tich(sp2) << endl;
	try {
		SoPhuc thuong = sp1.Thuong(sp2);
		cout << "Thuong: " << thuong << endl;
	}
	catch (const std::invalid_argument& e) {
		cout << e.what() << endl;
	}
	return 0;
}