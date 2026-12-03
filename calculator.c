#include<stdio.h>
#include<conio.h>
#include<math.h>
int main(){
    int add,sub,mul,rem,ch,no1,no2,i,fact;
    float div;
    do{
    printf("1.ADD\n");
    printf("2.SUB\n");
    printf("3.MUL\n");
    printf("4.DIV\n");
    printf("5.REM\n");
    printf("6.POWER(x^y)\n");
    printf("7.FACTORIAL\n");
    printf("8.EXIT\n");
    printf("Enter a number(1-8) you want to command:");
    scanf("%d",&ch);
    while(getchar()!='\n');
    if(ch==8){
        printf("Calculator is closing now.\n");
        break;
    }
    if(ch>=1&&ch<=6){
        printf("Enter First number:");
        scanf("%d",&no1);
        printf("Enter Second number:");
        scanf("%d",&no2);
    }
    switch(ch){
    case 1:{
        add=no1+no2;
    printf("%d\n",add);
    break;
    }
    case 2:{
        sub=no1-no2;
        printf("%d\n",sub);
        break;
    }
    case 3:{
        mul=no1*no2;
        printf("%d\n",mul);
        break;
    }
    case 4:{
        if(no2==0){
            printf("ERROR! Cannot divide by zero.\n");
        }
        else{
        div=(float)no1/no2;
        printf("%.2f\n",div);
        }
        break;
    }
    case 5:{
        if(no2==0){
            printf("ERROR! Cannot divided by zero.\n");
        }
        else{
        rem=no1%no2;
        printf("%d\n",rem);
        }
        break;
    }
    case 6:{
        printf("Result=%.2lf\n",pow(no1,no2));
        break;
    }
    case 7:{
        printf("Enter a positive number:");
        scanf("%d",&no1);
        if(no1<0){
            printf("ERROR! There is no existence of any negative number");
        }
        else{
            fact=1;
            for(i=1;i<=no1;i++){
                fact=fact*i;
            }
            printf("Factorial of %d=%d\n",no1,fact);
        }
        break;
    }
    default:{
        printf("Invalid choice.. Please enter number between 1-8\n");
        break;
    }
    }
    printf("\nPress ENTER for next calculation...");
    getch();
    } while(ch!=8);
    return 0;
}
