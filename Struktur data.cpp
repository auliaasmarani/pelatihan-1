#include <iostream>
using namespace std;

int main(){
	string nama;
	int n1, n2, n3, n4, n5;
	int hasil;
	cout<<"Masukan nama          : ";
	getline(cin, nama);
	cout<<"Masukan Basis data    : ";
	cin>>n1;
	cout<<"Masukan Aljabar       : ";
	cin>>n2;
	cout<<"Masukan PAI           : ";
	cin>>n3;
	cout<<"Masukan Struktur data : ";
	cin>>n4;
	cout<<"Masukan Pemograman    : ";
	cin>>n5;
	hasil = (n1 + n2 + n3 + n4 + n5)/5;
	cout<<"hasil nilai           : "<<hasil<<endl;
	
	cout<<"========================="<<endl;
	
	cout<<"nama            :"<<nama<<endl;
	cout<<"nilai rata rata :"<<hasil<<endl;
	
	if (hasil>= 86){
		cout<<"A";
	}else if (hasil>= 80){
		cout<<"B";
	}else if (hasil>= 70){
		cout<<"C";
	}else if (hasil>= 60){
		cout<<"D";
	}else {
		cout<<"E";
	}
	
}
