#include<stdio.h>
#include<stdlib.h>
int main()
{
int R[100],i,n,THM=0,hp,initial,+count=0;
printf("enter the current(initial) head position:");
scanf("%d",&hp);
printf("enter the number of request:");
scanf("%d",&n);
printf("enter the request order:");
for(i=0;i<n;i++)
{
scanf("%d",&R[i]);
}
while(count!=n)
{
int min=1000,diff,index;
for(i=0;i<n;i++)
{
diff=abs(R[i]-initial);
if(min>diff)
{
min=diff;
index=i;
}
}
THM=THM+min;
initial=R[index];
R[index]=1000;
count++;
}
printf("Total head movement=%d\n",THM);
}
