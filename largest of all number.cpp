#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{

int n, a[100], i;
printf("How many numbers you have:");
scanf("%d", &n);
printf("Now enter the numbers: \n");
for (i=0; i<n; i++) 
scanf("%d", &a[i]);
for (i=1;i<n;i++)

if(a[0] <a[i])
 a[0]=a[i];I
printf("The largest number=%d", a[0]);
getch();
return 0;

}
