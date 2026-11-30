#include <iostream>
#include <cstdlib> 

using namespace std;
enum class Bahasa {
    Indonesia,
    English
};
const char* teks(Bahasa bahasa, const char* indonesia, const char* english) {
    return bahasa == Bahasa::Indonesia ? indonesia : english;
}
void bersihkanLayar() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

int totalHarga = 0;
int totalKalori = 0;
int totalProtein = 0;

void menuMakananBerat(Bahasa bahasa) {
    int pilih, porsi;

    cout << "\n========= " << teks(bahasa, "Makanan Berat", "Heavy Meals") << " =========\n";
    cout << "1. " << teks(bahasa, "Nasi merah Dada Ayam", "Brown Rice with Chicken Breast")
         << " - Rp 25.000 (450 " << teks(bahasa, "kkal", "kcal") << ", 35 " << teks(bahasa, "gram", "grams") << ")\n";
    cout << "2. " << teks(bahasa, "Salad sayur", "Vegetable Salad")
         << " - Rp 22.000 (250 " << teks(bahasa, "kkal", "kcal") << ", 5 " << teks(bahasa, "gram", "grams") << ")\n";
    cout << "3. " << teks(bahasa, "Salad wrap", "Salad Wrap")
         << " - Rp 30.000 (400 " << teks(bahasa, "kkal", "kcal") << ", 22 " << teks(bahasa, "gram", "grams") << ")\n";
    cout << "4. " << teks(bahasa, "Mashed potato", "Mashed Potatoes")
         << " - Rp 20.000 (250 " << teks(bahasa, "kkal", "kcal") << ", 6 " << teks(bahasa, "gram", "grams") << ")\n";
    cout << "5. " << teks(bahasa, "Sandwich", "Sandwich")
         << " - Rp 23.000 (380 " << teks(bahasa, "kkal", "kcal") << ", 18 " << teks(bahasa, "gram", "grams") << ")\n";

    cout << teks(bahasa, "Pilih (1-5): ", "Choose (1-5): ");
    cin >> pilih;

    if (pilih >= 1 && pilih <= 5) {
        cout << teks(bahasa, "Jumlah porsi: ", "Portion Quantity: ");
        cin >> porsi;
    } else {
        cout << teks(bahasa, "Pilih Kategori Yang Valid\n", "Choose a Valid Category\n");
    }

    if(porsi <= 0){
        cout<< teks(bahasa, "Jumlah porsi harus lebih dari 0.\n",
                     "Servings must be greater than 0.\n");
        return;
    }
    if (porsi > 0) {
        if(pilih == 1) {
            totalHarga += 25000 * porsi;
            totalKalori += 450 * porsi;
            totalProtein += 35 * porsi;
        }
        else if(pilih == 2) {
            totalHarga += 22000 * porsi;
            totalKalori += 250 * porsi;
            totalProtein += 5 * porsi;
        }
        else if(pilih == 3) {
            totalHarga += 30000 * porsi;
            totalKalori += 400 * porsi;
            totalProtein += 22 * porsi;
        }
        else if(pilih == 4) {
            totalHarga += 20000 * porsi;
            totalKalori += 250 * porsi;
            totalProtein += 6 * porsi;
        }
        else if(pilih == 5) {
            totalHarga += 23000 * porsi;
            totalKalori += 380 * porsi;
            totalProtein += 18 * porsi;
        }
        else {
            cout << "Pilihan Tidak Ada\n";
        }
    }
}

void menuMakananRingan(Bahasa bahasa) {
    int pilih, porsi;

    cout << "\n========= " << teks(bahasa, "Makanan Ringan", "Snacks") << " =========\n";
    cout << "1. " << teks(bahasa, "Berry smoothies", "Berry Smoothies")
         << " - Rp 25.000 (250 " << teks(bahasa, "kkal", "kcal") << ", 10 " << teks(bahasa, "gram", "grams") << ")\n";
    cout << "2. " << teks(bahasa, "Yogurt", "Yogurt")
         << " - Rp 15.000 (150 " << teks(bahasa, "kkal", "kcal") << ", 12 " << teks(bahasa, "gram", "grams") << ")\n";
    cout << "3. " << teks(bahasa, "Oat bowl", "Oat Bowl")
         << " - Rp 20.000 (350 " << teks(bahasa, "kkal", "kcal") << ", 12 " << teks(bahasa, "gram", "grams") << ")\n";
    cout << "4. " << teks(bahasa, "Protein bar", "Protein Bar")
         << " - Rp 25.000 (230 " << teks(bahasa, "kkal", "kcal") << ", 20 " << teks(bahasa, "gram", "grams") << ")\n";
    cout << "5. " << teks(bahasa, "Telur rebus", "Boiled Egg")
         << " - Rp 5.000 (80 " << teks(bahasa, "kkal", "kcal") << ", 7 " << teks(bahasa, "gram", "grams") << ")\n";

    cout << teks(bahasa, "Pilih (1-5): ", "Choose (1-5): ");
    cin >> pilih;

    if (pilih >= 1 && pilih <= 5) {
        cout << teks(bahasa, "Jumlah porsi: ", "Portion Quantity: ");
        cin >> porsi;
    } else {
        cout << teks(bahasa, "Pilih Kategori Yang Valid\n", "Choose a Valid Category\n");
    }

    
    if (porsi > 0) {
        if(pilih == 1) {
            totalHarga += 25000 * porsi;
            totalKalori += 250 * porsi;
            totalProtein += 10 * porsi;
        }
        else if(pilih == 2) {
            totalHarga += 15000 * porsi;
            totalKalori += 150 * porsi;
            totalProtein += 12 * porsi;
        }
        else if(pilih == 3) {
            totalHarga += 20000 * porsi;
            totalKalori += 350 * porsi;
            totalProtein += 12 * porsi;
        }
        else if(pilih == 4) {
            totalHarga += 25000 * porsi;
            totalKalori += 230 * porsi;
            totalProtein += 20 * porsi;
        }
        else if(pilih == 5) {
            totalHarga += 5000 * porsi;
            totalKalori += 80 * porsi;
            totalProtein += 7 * porsi;
        }
        else {
            cout << "Pilihan Tidak Ada\n";
        }
    }
}

void menuMinuman(Bahasa bahasa){
    int pilih, porsi;
    
    cout << "\n=========" <<teks(bahasa, "Minuman","Drinks")<< "==========" << endl;
    cout << "1."<<teks(bahasa, "Air Putih", "Mineral water")<< "- Rp 5.000 (0 kkal, 0 gram)" << endl;
    cout << "2."<<teks(bahasa, "Air Kelapa", "Coconut Water")<< "- Rp 10.000 (2 kkal, 60 gram)" << endl;
    cout << "3."<<teks(bahasa, "Jus Apel", "Apple Juice")<< "- Rp 15.000 (150 kkal, 1 gram)" << endl;
    cout << "4."<<teks(bahasa, "Jus Mangga", "Mango Juice")<< "- Rp 26.000 (200 kkal, 1 gram)" << endl;
    cout << "5."<<teks(bahasa, "Jus Sayur", "Vegetable Juice")<< "- Rp 10.000 (100 kkal, 3 gram)" << endl;
    cout <<teks(bahasa, "Pilih (1-5): ", "Choose (1-5): ");
    cin >> pilih;
    if(pilih <= 5 && pilih>=1){
        cout <<teks(bahasa, "Jumlah porsi: ", "Portion quantity: ");
        cin >> porsi;
    }
    else{
        cout <<teks(bahasa, "Pilih Kategori Yang Valid", "Choose a valid category");
    }
    if (porsi > 0) {
        if(pilih == 1) {
            totalHarga += 5000 * porsi;
            totalKalori += 0 * porsi;
            totalProtein += 0 * porsi;
        }
        else if(pilih == 2) {
            totalHarga += 10000 * porsi;
            totalKalori += 2 * porsi;
            totalProtein += 60 * porsi;
        }
        else if(pilih == 3) {
            totalHarga += 15000 * porsi;
            totalKalori += 150 * porsi;
            totalProtein += 1 * porsi;
        }
        else if(pilih == 4) {
            totalHarga += 26000 * porsi;
            totalKalori += 200 * porsi;
            totalProtein += 1 * porsi;
        }
        else if(pilih == 5) {
            totalHarga += 10000 * porsi;
            totalKalori += 100 * porsi;
            totalProtein += 3 * porsi;
        }
        else {
            cout << "Pilihan Tidak Ada\n";
        }
    }
}
void pilihKategori(Bahasa bahasa) {
    int kate;
    char tambah;

    do {
        bersihkanLayar();
        cout << teks(bahasa,"\n1. Makanan Berat","\n1. Heavy Meal" );
        cout << teks(bahasa,"\n2. Makanan Ringan","\n2. Snack");
        cout << teks(bahasa,"\n3. Minuman","\n3. Drink");
        cout << teks(bahasa,"\nPilih kategori (1-3): ","\nChoose Category(1-3)");
        cin >> kate;

        if(kate == 1) {
            menuMakananBerat(bahasa);
        }
        else if(kate == 2) {
            menuMakananRingan(bahasa);
        }
        else if(kate == 3) {
            menuMinuman(bahasa);
        }
        else {
            cout << teks(bahasa,"Pilihan Tidak ada\n","Invalid Choose\n");
            return;
        }

        cout << teks(bahasa,"\nPilih Kategori Menu Lagi (y/n)? ","\nSelect Another Menu (y/n)?");
        cin >> tambah;
    } while (tambah == 'y' || tambah == 'Y');
}

void tampilkanTUI() {
    bersihkanLayar();
    cout << "█  █ █▀▀ █▀█ █   ▀▀█▀▀ █  █ █  █   █▀▀ █▀█ █▄  █ ▀▀█▀▀ █▀▀ █▀▀ █▄  █\n";
    cout << "█▀▄█ █▀▀ █▀█ █     █   █▀▄█ ▀▄▄█   █   █▀█ █ █ █   █   █▀▀ █▀▀ █ █ █\n";
    cout << "▀  ▀ ▀▀▀ ▀ ▀ ▀▀▀   ▀   ▀  ▀ ▄▄▄▀   ▀▀▀ ▀ ▀ ▀  ▀█   ▀   ▀▀▀ ▀▀▀ ▀  ▀█\n\n";

    cout << "╭──────────────────────────────────────────────────╮\n";
    cout << "│ Silakan pilih bahasa / Please select language:   │\n";
    cout << "├──────────────────────────────────────────────────┤\n";
    cout << "│ [1] Bahasa Indonesia                             │\n";
    cout << "│ [2] English                                      │\n";
    cout << "│ [0] Keluar / Exit                                │\n";
    cout << "╰──────────────────────────────────────────────────╯\n";

    cout << " * ready | Ketik angka pilihan lalu tekan Enter\n\n";
    cout << "> ";
}

void program(Bahasa bahasa) {
    char ulang;
    do {
        bersihkanLayar();
        totalHarga = 0;
        totalKalori = 0;
        totalProtein = 0;

        pilihKategori(bahasa);

        cout << "\n========="<<
           teks(bahasa,"Note Pembayaran","Payment Receipt") 
           <<"=========="<<endl;
        cout << teks(bahasa,"Total Harga   : Rp ","Total Price: Rp ") << totalHarga << endl;
        cout << teks(bahasa,"Total Kalori  : ","Total Calories: ") << totalKalori << " kkal" << endl;
        cout << teks(bahasa,"Total Protein : ","Total Protein : ") << totalProtein << " gram" << endl;
        
        cout << teks(bahasa,"\nApakah Anda Ingin Mengulang Pesanan (y/n)? ","\nWould you like to repeat your order?");
        cin >> ulang;
    } while (ulang == 'y' || ulang == 'Y');
    cout << teks(bahasa, "\nTerima kasih sudah membeli!", "\nThank you for your purchase!") << endl;
}

int main() {
    #ifdef _WIN32
        system("chcp 65001 > nul");
    #endif

    int pilihan;

    while (true) {
        tampilkanTUI();
        if (!(cin >> pilihan)) {
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }
        
        if (pilihan == 1) {
            program(Bahasa::Indonesia);
            break; 
        } 
        else if (pilihan == 2) {
            program(Bahasa::English);
            break;
        } 
        else if (pilihan == 0) {
            cout << "\nKeluar dari program. Sampai jumpa!\n";
            break;
        } 
        else {
            cout << "\nPilihan tidak valid! Tekan Enter untuk coba lagi...";
            cin.ignore();
            cin.get();
        }
    }

    return 0;
}
