#include <stdio.h>

int main() {
    int n, i;
    float nilai, total = 0;
    int jumlah_lulus = 0, jumlah_tidak_lulus = 0;
    char grade;

    printf("Masukkan jumlah mahasiswa: ");
    scanf("%d", &n);

    float nilai_arr[n];

    for (i = 1; i <= n; i++) {
        printf("\nMahasiswa ke-%d\n", i);
        printf("Masukkan nilai: ");
        scanf("%f", &nilai);

        nilai_arr[i-1] = nilai;
        total += nilai;

        // Tentukan grade
        if (nilai >= 90) {
            grade = 'A';
        } else if (nilai >= 80) {
            grade = 'B';
        } else if (nilai >= 70) {
            grade = 'C';
        } else if (nilai >=  60) {
            grade = 'D';
        } else {
            grade = 'E';
        }

        // Tentukan status
        if (nilai >= 60) {
            printf("Grade : %c\n", grade);
            printf("Status: LULUS\n");
            jumlah_lulus++;
        } else {
            printf("Grade : %c\n", grade);
            printf("Status: TIDAK LULUS\n");
            jumlah_tidak_lulus++;
        }
    }

    float rata_rata = total / n;

    printf("\n===== HASIL AKHIR =====\n");
    printf("Rata-rata nilai     : %.2f\n", rata_rata);
    printf("Jumlah Lulus        : %d\n", jumlah_lulus);
    printf("Jumlah Tidak Lulus  : %d\n", jumlah_tidak_lulus);

    return 0;
}