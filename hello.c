# include <stdio.h>
int main(){
    int a;
    int b;
    int c;
    int d;
    int e;
    printf("THIS IS A MAGICAL CODE TO KNOW YOUR AGE \n");
    printf("Choose a number, maximum 7 digit\n");
    scanf("%d",&a);
    printf("You choosen %d \n",a);
    printf(" after multiplying with 2 = %d \n",a*2);
    printf("now add 5 in this number \n");
    scanf("%d",&b);
    printf("after adding five your number is : %d\n",a*2+b);
    printf("now multiply with 50\n");
    scanf("%d",&c);
    printf("after multiply with 50 your answer will be %d \n",(a*2+b)*c);
    printf("now add your age in this number\n");
    scanf("%d",&d);
    printf("after adding your age in this number is : %d \n",(a*2+b)*c+d);
    printf("In the final counting substract 250 \n");
    scanf("%d",&e);
    printf("final number is %d \n",((a*2+b)*c+d)-e);
    printf("Hurray We got your age !!!!! \n");
    printf("In the final number first (note - if you choosen duble digit then first two ) digit is that number you choosen in the biggining\n");
    printf(" and the remaining digit showcase your age\n");
    return 0;
}
