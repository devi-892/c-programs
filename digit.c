#include <stdio.h>
  void main()
{
    int a;
    printf("Enter the A value \n");
    scanf("%d",&a);
    int res=(a>=0)&&(a<=9);
    printf("%d is a digit of 0-9 i.e is : %d",a,res);
}