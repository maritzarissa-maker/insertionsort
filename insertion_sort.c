#include <stdio.h>
#include <time.h>

int main() {
  int data[] = {9, 8, 10, 6, 7, 4, 2, 3, 1, 5};
  int n = sizeof(data) / sizeof(data[0]);
  int i, j, key;
  clock_t mulai, selesai;
  double waktu;

  printf("Ukuran Dataset: %d\n", n);
  printf("Sebelum diurutkan: ");

  for (i = 0; i < n; i++) {
    printf("%d ", data[i]);
  }

  mulai = clock();

  //proses insertion sort
  for (i = 1; i < n; i++) {
    key = data[i];
    j = i - 1;

    while (j >= 0 && data[j] > key) {
      data[j + 1] = data[j];
      j--;
    }

    data[j + 1] = key;
  }

  selesai = clock();

  waktu = (double)(selesai - mulai) / CLOCKS_PER_SEC;

  printf("\nSesudah diurutkan: ");

  for (i = 0; i < n; i++) {
    printf("%d ", data[i]);
  }

  printf("\nWaktu Pengurutan: %.6f detik\n", waktu);

  return 0;

}
