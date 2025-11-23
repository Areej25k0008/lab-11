#include<stdio.h>
void countdown(int d)
{
    if(d<0)return;
    if(d==0){printf("0\n");return;}
    printf("%d\n",d);
    countdown(d-1);
}
int main()
{
    int m,i;
    printf("how many events:");
    scanf("%d",&m);
    for(i=0;i<m;i++)
    {
        int days;
        printf("days left for event %d:",i+1);
        scanf("%d",&days);
        printf("countdown for event %d\n",i+1);
        countdown(days);
    }
    return 0;
}

