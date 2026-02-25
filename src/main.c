#include <stdint.h>
#include <stdio.h>
#include <string.h>

// Fungsi Enkripsi
void proses_xor(char teks[], uint8_t kunci) {
  int panjang_teks = strlen(teks);
  for (int i = 0; i < panjang_teks; ++i) {
    teks[i] = teks[i] ^ kunci; // Opetasi XOR
  }
}

int main() {
  // Deklarasi
  char pesan[100];
  uint8_t kunci;

  printf("=== C Bitwise Vault ===\n");

  // Input pesan
  printf("Masukan Pesan: ");
  fgets(pesan, sizeof(pesan), stdin);
  pesan[strcspn(pesan, "\n")] = 0;

  // Input kunci
  printf("Masukan Kunci (0-255): ");
  scanf("%hhu", &kunci);

  // Proses enkripsi
  proses_xor(pesan, kunci);
  printf("Hasil enkripsi (Rahasia): %s\n", pesan);

  printf("---------------------------------------\n");

  // Proses dekripsi
  proses_xor(pesan, kunci);
  printf("Hasil Dekripsi (Asli): %s\n", pesan);

  return 0;
}
