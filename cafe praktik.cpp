#include <iostream>
using namespace std;
int main () {
	unsigned int pilihan, gacor; 
    string nama;
    char lagi;
    int total_harga = 0;
    
    
    cout<<"welkom tu emi cafe :3 ! " <<endl;
    cout<<"silahkan masukkan nama anda terlebih dahulu : " ;
    cin>>nama;
    
    do {
    cout<<"pilihlah menu yang tersedia :" <<endl;
    cout<<"1. mac n cheese (100k)" <<endl;
    cout<<"2. nasi goreng (105k)" <<endl;
    cout<<"3. mie goreng (101k)" <<endl;
    cout<<"4. nasi uduk (101k)" <<endl;
    cout<<"masukan pilihan anda (cukup ketik angkanya): " ;
    cin>>pilihan ;
        
        if (pilihan == 1) {
            cout << "Menambahkan mac n cheese..." << endl;
            total_harga += 100000; 
        }
        else if (pilihan == 2) {
            cout << "Menambahkan nasi goreng..." << endl;
            total_harga += 105000;
        }
        else if (pilihan == 3) {
            cout << "Menambahkan mie goreng..." << endl;
            total_harga += 101000;
        }
        else if (pilihan == 4) {
            cout << "Menambahkan nasi uduk..." << endl;
            total_harga += 120000;
        }
        else {
            cout << "Pilihan tidak ada!" << endl;
        }
    
       cout << "Sedang memasak pesanan..." << endl;
       cout << "Mau pesan lagi? (y/n): ";
       cin >> lagi;
   }
   while (lagi == 'y' || lagi == 'Y'); 
   
         
        cout << "\n--- STRUK ORDER ---" << endl;
    cout << "yth pelanggan: " << nama << endl;
    cout<<"total belanja : " << total_harga <<endl;
    cout << "Terima kasih sudah memesan!" << endl;
     
    
        return 0;
}


