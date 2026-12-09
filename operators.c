#include<stdio.h>
int main(){
    int a=10,b=20;
    //1.Arithmetic Operator
    printf("%d\n",a+b);
    printf("%d\n",a-b);
    printf("%d\n",a*b);
    printf("%d\n",a/b);
    printf("%d\n",a%b);
    //2.Relational Operator
    printf("%d\n",a==b);
    printf("%d\n",a!=b);
    printf("%d\n",a>b);
    printf("%d\n",a<b);
    printf("%d\n",a>=b);
    printf("%d\n",a<=b);
    //Logical Operator
    printf("%d\n",-5>3 && 17>8);
    printf("%d\n",5>3 || 17>8);
    printf("%d\n",!(-5>3 || 78>4));
    //Assignment Operator
    int c=5;
    c=c+10;
    c+=10;
    printf("%d\n",c);
    //Unary Operator
    int d=22;
    printf("%d %d %d %d %d %d",d++,++d,d,++d,--d,d--);

}