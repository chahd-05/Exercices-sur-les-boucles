#include <stdio.h>

int main() {
   int number;
   printf ("enter a number : ");
   scanf ("%d", &number);
   int i  = 0;

   while ( i <= number + number)
       {
           if(i  % 2 != 0)
           {
               printf(" %d", i);
           }
           i++;
   }


    return 0;
}
