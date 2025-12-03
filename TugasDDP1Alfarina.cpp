#include <iostream>
using namespace std;

int tambah(int x, int y){
	return x+y;
}
int kurang(int a, int c){
	return a-c;
}
int kali(int r, int s){
	return r*s;
}
float bagi(float b, float c){
	return b/c;
}
int main(){
	int angka1, angka2;
	cout << "Masukkan Angka Pertama : ";
	cin >> angka1;
	cout << "Masukkan Angka Kedua   : ";
	cin >> angka2;
	cout<<"=======================================================\n";
	cout << "Hasil Penjumlahannya = " << tambah (angka1, angka2) << endl;
	cout << "Hasil Pengurangannya = " << kurang (angka1, angka2) << endl;
	cout << "Hasil Perkaliannya   = " << kali (angka1, angka2) << endl;
	cout << "Hasil Pembagiannya   = " << bagi (angka1, angka2) << endl;
	
	return 0;
}
