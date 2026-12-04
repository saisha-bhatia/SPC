#include <stdio.h>
int main()
{
    char pname[100];
    float quantity;
    float priceper;
    int nop;
    float bill=0;
    printf("ENTER NUMBER OF PRODUCTS");
    scanf("%d",&nop);
        for(int i = 1; i <=nop; i++)
        {
           printf("ENTER PRODUCT'S NAME:");
           scanf(" %[^\n]",pname);
           printf("ENTER QUANTITY");
           scanf("%f",&quantity);
           printf("ENTER PRICE PER ITEM:");
           scanf("%f",&priceper);
           float tprice=quantity*priceper;
           bill=bill+tprice;
        }
        printf("TOTAL BILL AMOUNT: %f",&bill);
        return 0;
}
    
