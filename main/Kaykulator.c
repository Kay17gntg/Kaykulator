#include <stdio.h>

int main(void) {

	double nilai_1, nilai_2, hasil;
	char operasi;
    
    // Tampilan Selamat Datang
    printf("\t===== Selamat Datang Di Kaykulator =====\n\n");
    
    // Input Operasi
	printf("Masukkan Operator (+, -, *, /): ");
	scanf(" %c", &operasi);
    
    // Input Nilai Pertama
	printf("Masukkan Angka: ");
	scanf("%lf", &nilai_1);
    
    // Input Nilai Kedua
	printf("Masukkan Angka: ");
	scanf("%lf", &nilai_2);
	printf("\n");

	switch (operasi) {
        // Pengoperasian Penjumlahan
		case '+':
			hasil = nilai_1 + nilai_2;
			printf("Hasil: %.0lf\n", hasil);
			break;
        // Pengoperasian Pengurangan
		case '-':
			hasil = nilai_1 - nilai_2;
			printf("Hasil: %.0lf\n", hasil);
			break;
        // Pengoperasian Perkalian
		case '*':
			hasil = nilai_1 * nilai_2;
			printf("Hasil: %.0lf\n", hasil);
			break;
        // Pengoperasian Pembagian
		case '/':
			hasil = nilai_1 / nilai_2;
            // Mengecek Angka 0 Pada Nilai Kedua
			if (nilai_2 != 0) {
				printf("Hasil: %.2lf\n", hasil);
			} else {
				printf("Maaf, Hasil Error.\n");
			}
			break;
		default:
			printf("Maaf, Operator Tidak Ditemukan.\n");
			break;
	}
    
    // Program Selesai
	return 0;

}
