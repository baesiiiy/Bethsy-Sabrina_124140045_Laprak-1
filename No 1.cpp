#include <iostream>
using namespace std;

void bilanganganjil(int *x, int y){ // jumlah bilangan ganjil
    *x = 0;  // insialisasi hasil penjumlahan
    
    for(int i = 1; i <= y; i++){
        if(i % 2 != 0){ // cek bilangan ganjil
            *x += i;
        }
    }
}

int main(){
    int y, hasil;
     cout << "Masukkan bilangan y: ";
     cin >> y;
     
     bilanganganjil(&hasil, y);
     
     cout << "Jumlah bilangan ganjil  " << y << " = " << hasil << endl;
     
     return 0;
    
}