#include <iostream>
using namespace std;

int main() {
    int jumlahBarang, qty;
    double total = 0, harga, subtotal, bayar, kembalian;
    char namaBarang[50];  
    
    cout << "----------------------------------\n";
    cout << "      PROGRAM KASIR SEDERHANA     \n";
    cout << "----------------------------------\n";
    
    cout << "Masukkan Total barang: ";
    cin >> jumlahBarang;
    cout << "\n";
    
    if (jumlahBarang <= 0) {
        cout << "ERROR: Jumlah barang harus lebih dari 0!\n";
        return 1;
    }
    
    for (int i = 1; i <= jumlahBarang; i++) {
        cout << "BARANG KE-" << i << "\n";
        cout << "----------------\n";
        
        cout << "Nama Barang  : ";
        cin.ignore(); 
        cin.getline(namaBarang, 50); 
        
        cout << "Harga Satuan : Rp ";
        cin >> harga;
        
        if (harga <= 0) {
            cout << "ERROR: Harga tidak boleh negatif!\n";
            i--; 
            continue; 
        }
        
        cout << "Jumlah       : ";
        cin >> qty;
        
        if (qty <= 0) {
            cout << "ERROR: Jumlah harus lebih dari 0!\n";
            i--;              
            continue; 
        }
        
        
        subtotal = harga * qty; 
        total += subtotal;          
        
        cout << "Subtotal     : Rp " << subtotal << "\n";
        cout << "\n" ;
    }
    
    cout << "----------------------------------\n";
    cout << "TOTAL BELANJA : Rp " << total << "\n";
    cout << "----------------------------------\n";
    
    cout << "Uang yang dibayarkan : Rp ";
    cin >> bayar;
    cout << "\n";
    
    if (bayar < total) {
        cout << "----------------------------------------------\n";
        cout << "              UANG TIDAK CUKUP!         \n";
        cout << " \n";
        cout << "              Kurang : Rp " << (total - bayar) << "\n";
        cout << "----------------------------------------------\n";
        cout << "      Silahkan Melakukan Transaksi Ulang \n";
        cout << "----------------------------------------------\n";
    } else {
        kembalian = bayar - total; 
        
        cout << "-----------------------------------------------------\n";
        cout << "                  STRUK PEMBAYARAN         \n";
        cout << "-----------------------------------------------------\n";
        cout << "            Total Belanja  : Rp " << total << "\n";
        cout << "            Uang Dibayar   : Rp " << bayar << "\n";
        cout << "            Kembalian      : Rp " << kembalian << "\n";
        cout << "-----------------------------------------------------\n";
        cout << "    Terima kasih telah berbelanja Di Kelompok 1!  \n";
        cout << "-----------------------------------------------------\n";
    }
    
    cout << "\nTekan Enter untuk keluar...";
    cin.ignore();  
    cin.get();     
    
    return 0;  
}
