#include <stdio.h>

int main() {
  int data[] = {9, 8, 10, 6, 7, 4, 2, 3, 1, 5};
  int n = sizeof(data) / sizeof(data[0]);
  int i, j, key;

  printf("Ukuran Dataset: %d\n", n);
  printf("Sebelum diurutkan: ");

  for (i = 0; i < n; i++) {
    printf("%d ", data[i]);
  }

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

  printf("\nSesudah diurutkan: ");

  for (i = 0; i < n; i++) {
    printf("%d ", data[i]);
  }

  printf("\n");

  return 0;

}
