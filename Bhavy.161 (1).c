#include<stdio.h>
int main()
{
int values[5];

printf("Enter 5 integers:\n");
for(int i=0;i<5;i++)
{
printf("Value %d:",i + 1);
scanf("%d", &values[i]);
}
return 0;
  }
