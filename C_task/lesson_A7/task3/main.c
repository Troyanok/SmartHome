#include <stdio.h>

int main(void)
{
     double A[4][5];
     double B[4];
     int i, j;
     printf("Введите элементы массива A[4][5] (20 вещественных чисел):\n");
     for (i = 0; i < 4; i++)
     {
          for (j = 0; j < 5; j++)
          {
               printf("A[%d][%d] = ", i, j);
               scanf("%lf", &A[i][j]);
          }
     }

     for (i = 0; i < 4; i++)
     {
          double best = A[i][0];
          if (A[i][0] >= 0)
          {
               for (j = 1; j < 5; j++)
               {
                    if (A[i][j] > best)
                    {
                         best = A[i][j];
                    }
                    
               }
          }
          else
          {
               for (j = 1; j < 5; j++)
               {
                    if (A[i][j] < best)
                    {
                         best = A[i][j];
                    }
               }
          }
          B[i] = best;
     }

     printf("\n");
     printf("Исходный массив A:\n");
     for (i = 0; i < 4; i++)
     {
          for (j = 0; j < 5; j++)
          {
               printf("%8.2f ", A[i][j]);
          }
          printf("\n");
     }

     printf("\n");
     printf("Массив B:\n");
     for (i = 0; i < 4; i++)
     {
          printf("B[%d] = %8.2f  (%s)\n",
                    i, B[i],
                    B[i] >= 0 ? "максимум строки" 
                              : "минимум строки");
     }
     return 0;
}
