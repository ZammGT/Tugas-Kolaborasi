// TULIS sesuai Urutan
// contoh 1. nama, function

// 1.Makanan Berat

// 2.Makanan Ringan

// 3.Minuman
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
