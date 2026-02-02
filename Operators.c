// #include<stdio.h>
//  int main() {
//     int a = 10 , b = 5 ,c = 9, d = 2;
//     a = b + c;
//     b = c - b;
//     c = a * b;
//     d = a / b;

//     printf("Addition: %d\n", a );
//     printf("subtract: %d\n", b );
//     printf("Multiply: %d\n", c );
//     printf("Divide:   %d\n", d );
//     return 0;
//  }


// #include<stdio.h>
//    int main(){
//       int num1 = 2, num2 = 4;
//       printf("addition : %d",num1 + num2);
//       return 0;

//    }

#include<stdio.h>
 int main(){
   int num;
   printf("Enter the number:");
   scanf("%d",&num);
   if (num % 7 == 0)
   {
      printf("Number is divisible by 7");
   }
   else
   {
    printf("Number is not divisible by 7");
   }
   return 0;
 }