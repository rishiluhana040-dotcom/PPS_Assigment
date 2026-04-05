#include <stdio.h>
int main ()
{ 
  float a,b;
  printf("Enter value for a and b: ");
  scanf("%f %f",&a,&b);
  printf("arithmetic operation");
  printf("\n a+b=%f",a+b);
  printf("\n a-b=%f",a-b);
  printf("\n a*b=%f",a*b);
  printf("\n a/b=%f",a/b);
  printf("\n modulo=%d",(int)a% (int)b);

  return 0;
}
