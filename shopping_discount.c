#include<stdio.h>
int main(){
    float shopping_amount;
    scanf("%f",&shopping_amount);
    float discount;
    int discount_percentage;
    if(shopping_amount<1000)
    {discount=0;
        discount_percentage=0;
    }
    else if(shopping_amount >=1000 && shopping_amount <=4999)
    {
        discount=shopping_amount*0.05;
        discount_percentage=5;
    }
    else if(shopping_amount >=4999 && shopping_amount <=9999)
    {
       discount=shopping_amount*0.10;
       discount_percentage=10;
    } else {
        discount=shopping_amount*0.20;
        discount_percentage=20;
    }
     float final_amount=shopping_amount-discount;
     printf("shopping_amount: %.2f\n",shopping_amount);
     printf("discount amount: %.2f\n",discount);
     printf("final amount: %.2f\n",final_amount );
     printf("discount percentage: %d",discount_percentage );
}