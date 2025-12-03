#include <iostream>
using namespace std;

int hasil(int a, int b){
	if(b<=1){
		return a;
	} else {
			return a*hasil(a,b-1);
	}

}
int main(){
	int angka, pangkat;
	cout << "Masukkan Angka : ";
	cin >> angka;
	cout << "Masukkan Pangkat : ";
	cin >> pangkat;
	if(pangkat==0){
		cout << "Hasilnya = " << 1;
	}else{
		cout << "Hasilnya = " << hasil(angka,pangkat);
	}
	
}
