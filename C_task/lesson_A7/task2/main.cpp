#include <stdio.h>

int main(void)
{
     int A[10];
     int i, maxIdx = 0;
     printf("Введите 10 целых чисел для массива A:\n");
     for (i = 0; i < 10; i++)
     {
          printf("A[%d] = ", i);
          scanf("%d", &A[i]);
     }
     
     for (i = 1; i < 10; i++)
     {
          if (A[i] > A[maxIdx])
          {
               maxIdx = i;
          }
     }

     printf("\n");
     printf("Исходный массив A: ");
     for (i = 0; i < 10; i++)
     {
          printf("%d ", A[i]);
     }

     printf("\n");
     printf("Максимальное значение:     %d\n", A[maxIdx]);
     printf("Номер элемента (0..9):     %d\n", maxIdx);
     printf("Номер элемента (1..10):    %d\n", maxIdx + 1);
     return 0;
}
