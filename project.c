#include<stdio.h>
int main()
{
float p1, p2, p3;
float total,gst,finalamount;
printf("enter price of product 1: ");
scanf("%f", &p1);

printf("enter price of product 2: ");
scanf("%f", &p2);

printf("enter price of product 3: ");
scanf("%f", &p3);

total = p1+p2+p3;
gst = (total*18)/100;
finalamount= total+gst;
printf("\n total amount =%.2f", total);
printf("\nGST (18%) =%2.f",gst);
printf("\nfinalamount =%2.f\n", finalamount);

printf("\nSize of p1: %u\n", sizeof(p1));
printf("\nSize of p2: %u\n", sizeof(p2));
printf("\nSize of p3: %u\n", sizeof(p3));
printf("\nSize of total: %u\n", sizeof(total));
printf("\nSize of gst: %u\n", sizeof(gst));
printf("\nSize of finalamount: %u\n", sizeof(finalamount));

return 0;

}