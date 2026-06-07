#include <iostream>
using namespace std;
int main(){
	int L[12] = {0,8,5,8,5,2,0,6,6,0,9,1};
	int i, k, temp;
	
	cout<<"DataSebelum Diurutkan : ";
	for(i=0;i<12; i++){
		cout<<L[i]<<" ";
	}
	for(i=0; i<12-1; i++){
        for(k=0; k<12-i-1; k++){
            if(L[k] > L[k+1]){ 
                temp = L[k];
                L[k] = L[k+1];
                L[k+1] = temp;
			}
		}
	}
	cout << "\n\nData Setelah Diurutkan : ";
    for(i=0; i<12; i++){
    	cout<<L[i]<<" ";
	}
	int cari = 9;
	int awal = 0;
	int akhir = 11;
    int tengah;
    bool ketemu = false;
    while(awal <= akhir){
    tengah = (awal + akhir) / 2;

        if(L[tengah] == cari){
        	 ketemu = true;
            break;
		}
		else if(cari < L[tengah]){
            akhir = tengah - 1;
        }
		else{
            awal = tengah + 1;	
		}
	}
	cout << "\n\nData yang dicari : " << cari;

    if(ketemu)
		 cout << "\nData ditemukan pada indeks ke-" << tengah;
	else
        cout << "\nData tidak ditemukan";

    return 0;
}
