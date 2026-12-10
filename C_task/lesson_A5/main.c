#include <stdio.h>
#include <math.h>

int main(void)
{
     int sum1 = 25 + 35;
     double sum2 = 12.78 + 18.22;
     double sum3 = 21.35 + 15;       

     printf("Add operation: \n");
     printf("25 + 35          = %d\n",   sum1);
     printf("12.78 + 18.22    = %.2f\n", sum2);
     printf("21.35 + 15       = %.2f\n", sum3);
     printf("\n");

     printf("Sub operation: \n");
     printf("17 - 6           = %d\n", 17 - 6);
     printf("25 - 42          = %d\n", 25 - 42);
     printf("21 - 13.54       = %.2f\n", 21 - 13.54);
     printf("\n");

     printf("Multi operation: \n");
     printf("65 * 3           = %d\n", 65 * 3);
     printf("3.14 * 2.71      = %.4f\n", 3.14 * 2.71);
     printf("9.8 * 4          = %.2f\n", 9.8 * 4);
     printf("\n");

     printf("Div operation: \n");
     printf("32 / 2           = %d\n", 32 / 2);
     printf("35 / 2 (int)     = %d\n", 35 / 2);      
     printf("35 / 2.0         = %.2f\n", 35 / 2.0);    
     printf("16.8 / 4         = %.2f\n", 16.8 / 4);
     printf("20 / 2.5         = %.2f\n", 20 / 2.5);
     printf("\n");

     printf("Mod operation: \n");
     printf("12 %% 4          = %d\n", 12 % 4);
     printf("15 %% 4          = %d\n", 15 % 4);
     printf("27 %% 3          = %d\n", 27 % 3);
     printf("fmod(21.4, 4)    = %.2f\n", fmod(21.4, 4));
     printf("\n");

     printf("Bool OR operation: \n");
     printf("12 | 5      = %d\n", 12 | 5);
     printf("8  | 7      = %d\n", 8 | 7);
     printf("24 | 64     = %d\n", 24 | 64);
     printf("\n");

     printf("Bool AND operation: \n");
     printf("27 & 3      = %d\n", 27 & 3);
     printf("16 & 0      = %d\n", 16 & 0);
     printf("32 & 1      = %d\n", 32 & 1);
     printf("\n");

     printf("Bool XOR operation: \n");
     printf("5 ^ 6       = %d\n", 5 ^ 6);
     printf("5 ^ 5       = %d\n", 5 ^ 5);
     printf("8 ^ 0       = %d\n", 8 ^ 0);
     printf("\n");

     printf("Bool EQUAL operation: \n");
     printf("6 != 1      = %d\n", 6 != 1);   
     printf("1 != 1      = %d\n", 1 != 1);     
     printf("0 != 0      = %d\n", 0 != 0);   
     printf("\n");  

     int a1    = (int)(72.45 + 84.32);           
     float b1  = (float)(44.32 + 51.54);      
     float b2  = (float)(53 + 2.54);         
     float b3  = (float)(12 + 22);           
     int a2    = (int)64.2154;                 
     float a3  = (float)42;                   

     printf("Type conversion: \n");
     printf("int a       = (int)(72.45 + 84.32)   = %d\n", a1);
     printf("float b     = (float)(44.32 + 51.54) = %.2f\n", b1);
     printf("float b     = (float)(53 + 2.54)     = %.2f\n", b2);
     printf("float b     = (float)(12 + 22)       = %.2f\n", b3);
     printf("int a       = (int)64.2154           = %d\n", a2);
     printf("float a     = (float)42              = %.2f\n", a3);

     return 0;
}
