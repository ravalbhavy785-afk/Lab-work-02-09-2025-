#include<stdio.h>
int main()
{
int marks[5];
int i;
printf("Enter 5 integers:\n");
for(int i=0;i<5;i++)
{
printf("Marks %d:",i + 1);
scanf("%d", &marks[i]);
}
printf("The marks you are enter:");
 for(i=0;i<5;i++){
          printf("marks %d :%d\n", i+1,marks[i]);
 }
return 0;
  }
