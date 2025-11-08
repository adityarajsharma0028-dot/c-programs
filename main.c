// Program to print the Fibonacci Series.
/*
#include <stdio.h>
 int main() {
     int n, first = 0, second = 1, next, i;

     printf("Enter the number of terms: ");
     scanf("%d", &n);

     printf("Fibonacci Series: ");

     for (i = 0; i < n; i++) {
         if (i <= 1)
             next = i;   
         else {
             next = first + second;
             first = second;
             second = next;
         }
         printf("%d ", next);
     }

     printf("\n");
     return 0;
 }*/

 //Program to check whether the number is prime or not using function.
/*
 #include <stdio.h>
 #include <math.h>

 int isPrime(int n);

 int main() {
     int n;

     printf("Enter a number: ");
     scanf("%d", &n);

     if (isPrime(n))
         printf("%d is a prime number.\n", n);
     else
         printf("%d is not a prime number.\n", n);

     return 0;
 }



 int isPrime(int n) {
     int i;

     if (n <= 1)
         return 0;

     for (i = 2; i <= sqrt(n); i++) {
         if (n % i == 0)
             return 0;
     }

     return 1;
 }*/

//Program to Reverse a number using function.
/*
 #include<stdio.h>

 int reverseNumber(int n){

     int result = 0;

     while(n){
         int digit = n % 10;
         result = result * 10 + digit;
         // n = n / 10
         n /= 10;
     }

     return result;

 }

 int main(){

     int num;

     printf("Enter the number: ");
     scanf("%d",&num);

     printf("Reversed Number: %d",reverseNumber(num));

     printf("\n");

     return 0;
 }*/
