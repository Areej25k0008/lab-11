#include<stdio.h>
#define MAXT 50
#define MAXR 50
int sumScores(int s[],int r)
{
    if(r==0)return 0;
    return s[r-1]+sumScores(s,r-1);
}
int main()
{
    int teams,rounds,i,j;
    printf("teams:");
    scanf("%d",&teams);
    printf("rounds:");
    scanf("%d",&rounds);
    for(i=0;i<teams;i++)
    {
        int scores[MAXR];
        for(j=0;j<rounds;j++)
        {
            printf("team%d round%d:",i+1,j+1);
            scanf("%d",&scores[j]);
        }
        int total=sumScores(scores,rounds);
        printf("team%d total=%d\n",i+1,total);
        printf("threshold?");
        int thr;
        scanf("%d",&thr);
        if(total>thr)printf("team%d above\n",i+1);
        else printf("team%d not\n",i+1);
    }
    return 0;
}

