#include <stdio.h>
int main ()
{
  int a;
  printf("Neda Markovic");
  printf("77/24");
  printf("Unesi godinu rodjenja");
  scanf("%d",&a);
  if(a%4==0)
  {
    printf("Rodjen si u prestupnoj godini");
  }
  else
    printf("Nisi rodjen u prestupnoj godini");
}
