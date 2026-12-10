#include <stdio.h>

int main(void)
{
     int A[5];
     int i;
     double sum = 0.0, avg;
     printf("Введите 5 целых чисел для массива A:\n");
     for (i = 0; i < 5; i++)
     {
          printf("A[%d] = ", i);
          scanf("%d", &A[i]);
          sum += A[i];
     }
     avg = sum / 5;

     printf("\n");
     printf("Исходный массив A: ");
     for (i = 0; i < 5; i++)
     {
          printf("%d ", A[i]);
     }

     printf("\n");
     printf("Сумма элементов   : %.2f\n", sum);
     printf("Среднее значение  : %.2f\n", avg);
     return 0;
}
