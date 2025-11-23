#include<stdio.h>
#include<string.h>
#define MAX 100
struct Gift
{
    char name[60];
    char type[30];
    float price;
    int qty;
};
void inputGifts(struct Gift g[],int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        printf("name:");
        scanf(" %59[^\n]",g[i].name);
        printf("type:");
        scanf(" %29[^\n]",g[i].type);
        printf("price:");
        scanf("%f",&g[i].price);
        printf("qty:");
        scanf("%d",&g[i].qty);
    }
}
void showPriceAbove(struct Gift g[],int n,float p)
{
    int i,found=0;
    for(i=0;i<n;i++)
    {
        if(g[i].price>p)
        {
            printf("%s %s %.2f %d\n",g[i].name,g[i].type,g[i].price,g[i].qty);
            found=1;
        }
    }
    if(!found)printf("none\n");
}
void showQtyAbove(struct Gift g[],int n,int q)
{
    int i,found=0;
    for(i=0;i<n;i++)
    {
        if(g[i].qty>q)
        {
            printf("%s %s %.2f %d\n",g[i].name,g[i].type,g[i].price,g[i].qty);
            found=1;
        }
    }
    if(!found)printf("none\n");
}
int main()
{
    struct Gift gifts[MAX];
    int n;
    printf("how many gifts:");
    scanf("%d",&n);
    inputGifts(gifts,n);
    printf("price threshold:");
    float pt;
    scanf("%f",&pt);
    printf("gifts above price\n");
    showPriceAbove(gifts,n,pt);
    printf("qty threshold:");
    int qt;
    scanf("%d",&qt);
    printf("gifts above qty\n");
    showQtyAbove(gifts,n,qt);
    return 0;
}

