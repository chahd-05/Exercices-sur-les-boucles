#include <stdio.h>

int main() {
   int number;
   printf ("enter a number : ");
   scanf ("%d", &number);
int i = 1;
int j = 0;
while (i <= number)
{
    j = j + i;
    i++;
}
printf("%d",j);


    return 0;
}
