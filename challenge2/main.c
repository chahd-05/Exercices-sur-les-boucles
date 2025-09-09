
#include <stdio.h>

int main() {

 int number;
 printf ("enter a number : ");
 scanf("%d",&number);
 int i = 1;
 int result = number;
 while (i <number){
     result = result * i;
     i++;
 }
 printf ("%d",result);

    return 0;
}
