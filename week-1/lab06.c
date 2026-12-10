#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------

    int fifty = amount / 50;
    int twenty = (amount - (fifty * 50)) / 20;
    int five = (amount - (fifty * 50 + twenty * 20)) / 5;
    int one = (amount - (fifty * 50 + twenty * 20 + five * 5)) / 1;

    printf("1: %d\n5: %d\n20: %d\n50: %d", one, five, twenty, fifty);


  return 0;
}