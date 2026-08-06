#include <stdio.h>

 int main(){
   
    int age;
    printf("Enter age");
    scanf(" %d",&age);
    printf("age is : %d",age);
      return 0;
 }

 #include <stdio.h>

 int main(){

    int num1,num2;
    printf("Enter the num1:");
    scanf("%d",&num1);
    printf("Enter the num2:");
    scanf("%d",&num2);
    // int sum = num1 + num2; -------- for example -------
    printf("sum is %d",num1+num2);  

printf("Arvind Singh");
   return 0;
 }

#include <stdio.h>

 int main(){
int a = 5, b = 10;
int sum = a+b;
printf("Sum is %d",sum);

   return 0;
 }


#include <stdio.h>

 int main(){
float p,r,t,si;
 si = (p*r*t)/100;

   printf("Enter the value of p,r,t:");
   scanf("%f%f%f",&p,&r,&t);

   printf("Simple Interest is %f",si);

return 0;
}

#include <stdio.h>

 int main(){
int num;
scanf("%d",&num);
   if(num%10 == 4)
      printf("yes the last digit is 4 %d",num);
   else
      printf("no the last digit is not 4 %d",num);

  return 0;
 }




