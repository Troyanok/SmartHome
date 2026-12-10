#include <stdio.h>

int IsAscending(const int a[], int n)
{
     int i;
     for (i = 1; i < n; i++)
     {
          if (a[i] < a[i - 1])
          {
               return 0;
          }
     }
     return 1;
}

void ZeroPositives(int a[], int n)
{
     int i;
     for (i = 0; i < n; i++)
     {
          if (a[i] > 0)
          {
               a[i] = 0;
          }
     }
}

void PrintArray(const char *name, const int a[], int n)
{
     int i;
     printf("%s = ", name);
     for (i = 0; i < n; i++)
     {
          printf("%4d", a[i]);
     }
     printf("\n");
}

int main(void)
{
     int X[10], Y[10];
     int i, xAsc, yAsc;

     printf("Введите 10 целых чисел для массива X:\n");
     for (i = 0; i < 10; i++)
     {
          printf("X[%d] = ", i);
          scanf("%d", &X[i]);
     }

     printf("\n");
     printf("Введите 10 целых чисел для массива Y:\n");
     for (i = 0; i < 10; i++)
     {
          printf("Y[%d] = ", i);
          scanf("%d", &Y[i]);
     }

     printf("\n");
     printf("Исходные массивы:\n");
     PrintArray("X", X, 10);
     PrintArray("Y", Y, 10);

     xAsc = IsAscending(X, 10);
     yAsc = IsAscending(Y, 10);

     printf("\n");
     printf("X упорядочен по возрастанию: %s\n", xAsc ? "да" : "нет");
     printf("\n");
     printf("Y упорядочен по возрастанию: %s\n", yAsc ? "да" : "нет");

     if (xAsc)
     {
          ZeroPositives(X, 10);
     }
     if (yAsc)
     {
          ZeroPositives(Y, 10);
     }

     printf("\n");
     printf("Массивы после преобразования:\n");
     PrintArray("X", X, 10);
     PrintArray("Y", Y, 10);

     return 0;
}
