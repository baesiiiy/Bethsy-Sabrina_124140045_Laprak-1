#include <iostream>
using namespace std;

void balikarray(int *ptr, int t){ // prosedur untuk membalikkan array menggunakan pointer
    int *awal = ptr; // pointer pertama 
    int *akhir = ptr + t - 1; // pointer terkahir
    
    while(awal < akhir){
        int temp = *awal; // tukar nilai yang dimasukkan pointer
        *awal = *akhir;
        *akhir = temp;
        
        awal++; // geser pointer
        akhir--;
    }
}

int main(){
    int t;
    cout <<"Masukkan array: ";
    cin >> t;
    
    int arr[t];
    
    cout << "Maukkan bilangan array: "; // input array
    for(int i = 0; i < t; i++){
        cin >> *(arr + i); // input menggunakan pointer
    }
    
    cout << "Array sebelum dibalik: "; // tampilkan array sebelum dibalik
    for(int i = 0; i < t; i++){
        cout << *(arr + i) << "  ";
            
    }
    cout << endl;
    
    balikarray(arr, t); // panggil prosedur balikarray
    
    cout << "Array sesudah dibalik: "; // tampilkan array sesudah dibalik
    for (int i = 0; i < t; i++){
        cout << *(arr + i) << " ";
    }
    cout << endl;
    
    return 0;
    
    
}