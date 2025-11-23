#include<stdio.h>
#include<string.h>
#define MAXI 100
struct Item
{
    char name[60];
    char cat[40];
    int qty;
};
void findByCategory(struct Item*p,int n,char*c)
{
    int i,found=0;
    for(i=0;i<n;i++)
    {
        if(strcmp((p+i)->cat,c)==0)
        {
            printf("%s %s %d\n",(p+i)->name,(p+i)->cat,(p+i)->qty);
            found=1;
        }
    }
    if(!found)printf("none\n");
}
void findByMinQty(struct Item*p,int n,int q)
{
    int i,found=0;
    for(i=0;i<n;i++)
    {
        if((p+i)->qty>=q)
        {
            printf("%s %s %d\n",(p+i)->name,(p+i)->cat,(p+i)->qty);
            found=1;
        }
    }
    if(!found)printf("none\n");
}
int main()
{
    struct Item inv[MAXI];
    int n,i;
    printf("how many items:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("name:");
        scanf(" %59[^\n]",inv[i].name);
        printf("cat:");
        scanf(" %39[^\n]",inv[i].cat);
        printf("qty:");
        scanf("%d",&inv[i].qty);
    }
    char qcat[40];
    printf("category to find:");
    scanf(" %39[^\n]",qcat);
    findByCategory(inv,n,qcat);
    int q;
    printf("min qty:");
    scanf("%d",&q);
    findByMinQty(inv,n,q);
    return 0;
}

