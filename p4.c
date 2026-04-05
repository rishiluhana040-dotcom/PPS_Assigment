#include <stdio.h>
int main ()
{
char name;
float cgpa;
double mobile_no;
int enrollment_no ;
printf("enter your name: ");
scanf("%c", &name);
printf("\n enter your cgpa;");
scanf("%f", &cgpa);
printf("\n enter your mobile no:");
scanf("%ld",&mobile_no);
printf("\n enter your enrollment no:");
scanf("%d", & enrollment_no);
printf("your name:%c",name);
printf("your cgpa:%f",cgpa);
printf(" your mobile no :%ld",mobile_no);
printf("your enrollment no:%d", enrollment_no );
return 0;
}
