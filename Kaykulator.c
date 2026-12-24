#include <stdio.h>

int main(void) {
	double angka_1, angka_2, hasil;
	char operasi;

	printf("Masukkan Operator (+, -, *, /): ");
	scanf(" %c", &operasi);

	printf("Masukkan Angka: ");
	scanf("%lf", &angka_1);

	printf("Masukkan Angka: ");
	scanf("%lf", &angka_2);
	printf("\n");

	switch (operasi) {
		case '+':
			hasil = angka_1 + angka_2;
			printf("Hasil: %.0lf\n", hasil);
			break;
		case '-':
			hasil = angka_1 - angka_2;
			printf("Hasil: %.0lf\n", hasil);
			break;
		case '*':
			hasil = angka_1 * angka_2;
			printf("Hasil: %.0lf\n", hasil);
			break;
		case '/':
			hasil = angka_1 / angka_2;
			if (angka_2 != 0) {
				printf("Hasil: %.2lf\n", hasil);
			} else {
				printf("Maaf, Hasil Error.\n");
			}
			break;
		default:
			printf("Maaf, Operator Tidak Ditemukan.\n");
			break;
	}

	return 0;
}
