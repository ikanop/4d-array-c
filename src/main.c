#include <stdio.h>

int main() {

  int nbr;
  int nbc;
  int nr;
  int nc;

  printf("How many block rows do you want?");
  scanf("%d", &nbr);

  printf("How many block columns do you want?");
  scanf("%d", &nbc);

  printf("How many rows do you want in each block?");
  scanf("%d", &nr);

  printf("How many columns do you want in each block?");
  scanf("%d", &nc);

  int block[nbr][nbc][nr][nc];

  int value = 0;

  for (int br = 0; br < nbr; br++) {
    for (int bc = 0; bc < nbc; bc++) {

      value = 0;

      for (int r = 0; r < nr; r++) {
        for (int c = 0; c < nc; c++) {
          block[br][bc][r][c] = value;
          value++;
        }
      }
    }
  }

  for (int br = 0; br < nbr; br++) {
    for (int r = 0; r < nr; r++) {
      for (int bc = 0; bc < nbc; bc++) {
        for (int c = 0; c < nc; c++) {
          printf("%2d ", block[br][bc][r][c]);
        }
        printf("   ");
      }
      printf("\n");
    }
    printf("\n\n");
  }
}
