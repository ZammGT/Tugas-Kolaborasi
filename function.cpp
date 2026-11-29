// TULIS sesuai Urutan
// contoh 1. nama, function

// 1.Makanan Berat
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
}

// 2.Makanan Ringan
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
}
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
