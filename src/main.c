#include <stdio.h>

int main() {

  int nbr = 3;
  int nbc = 3;
  int nr = 3;
  int nc = 3;

  int block[nbr][nbc][nr][nc] = {};

  int value;

  for (int br = 0; br < nbr; br++) {
    for (int bc = 0; bc < nbc; bc++) {
      for (int r = 0; r < nr; r++) {
        for (int c = 0; c < nc; c++) {

          printf("Value for [%d][%d][%d][%d]\n", br, bc, r, c);
          scanf("%d", &value);

          block[br][bc][r][c] = value;
        }
      }
    }
  }

  for (int br = 0; br < nbr; br++) {
    for (int r = 0; r < nr; r++) {
      for (int bc = 0; bc < nbc; bc++) {
        for (int c = 0; c < nc; c++) {
          printf("%d  ", block[br][bc][r][c]);
        }
        printf(" ");
      }
      printf("\n");
    }
    printf("\n");
  }
}
