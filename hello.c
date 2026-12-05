#include <stdio.h>

// int main(void){
//     printf("Name = Moazzam Ali\n\nCity = MAnsehra\n\nGoal = Billionaire\n");
//     return 0;
// }

// ***************** session 2 exercises**************

// int main(void){
    //     int age  = 23;
    //     double hieght_m = 1.78;
    //     char grade = 'A';
    //     short shortX = 9;
    //     long longX = 7843345678;
    //     float floatX = 8.995;
    
    
    //     printf("age = %d, takes %zu bytes\n",age, sizeof age);
    //     printf("height = %.2f, takes %zu bytes\n",hieght_m, sizeof hieght_m);
    //     printf("grade = %c, takes %zu bytes\n",grade, sizeof grade);
    //     printf("shortX = %d, takes %zu bytes\n",shortX, sizeof shortX);
    //     printf("longX = %ld, takes %zu bytes\n",longX, sizeof longX);
    //     printf("floatX = %f, takes %zu bytes\n",floatX, sizeof floatX);
    //     printf("grade as number = %d\n",grade);
    
    
    //     age = age + 1;
    //     printf("Next Year: %d\n",age);
    //     return 0;
    // }
    
// int main(void){
//     double lenght = 8.34;
//     double width = 5.876;

//     double area = lenght * width;
//     double parameter = 2*(lenght + width);

//     printf("Area = %f\n",area);
//     printf("parameter = %f\n",parameter);
    
//     return 0;
// }

// int main(void){
//     int a = 7 / 2;
//     float b = 7.0 / 2;
//     int c = -7 / 2;

//     printf("integer a = %d\n",a);
//     printf("float b = %f\n",b);
//     printf("integer c = %d\n",c);

//     return 0;
// }

// int main(void){
//     int a = 72;
//     int b = 105;
//     int c = 33;

//     double test = 5.3;

//     printf("character of number %d is: %c\n",a,a);
//     printf("character of number %d is: %c\n",b,b);
//     printf("character of number %d is: %c\n",c,c);
//     printf("double is: %d",test);

//     return 0;
// }

// **********************session 3 exercises***************

// int main(void){
//     int a, b;

//     printf("Enter the two whole numbers: ");
//     if(scanf("%d %d", &a, &b) != 2){
//         printf("That was not two numbers.\n");
//         return 1;
//     }

//     printf("%d + %d = %d\n", a, b, a+b);
//     if(b != 0){
//         printf("%d / %d = %d reminder = %d\n", a, b, a/b, a%b);
//         printf("as decimal: %.3f\n", (double)a/b);
//     }

//     return 0;
// }

// int main(void){
//     double celsius;

//     printf("enter the temprature in celsius:");
//     scanf("%lf", &celsius);

//     double fahrenheit = celsius * (int)9/(int)5 +32;

//     printf("temprature in fahrenhiet is: %lf\n",fahrenheit);
//     return 0;
// }

// int main(void){
//     int totalseconds;

//     printf("enter the seconds:");
//     scanf("%d",&totalseconds);

//     int hours = totalseconds / 3600;
//     int mins = (totalseconds % 3600) / 60;
//     int seconds = totalseconds % 60;

//     printf("%dh %dm %ds\n",hours, mins, seconds);
//     return 0;
// }

// int main(void){
//     int num;

//     printf("Enter a 3-digit number: ");
//     scanf("%d", &num);

//     int a = num % 10;
//     int b = (num / 10) % 10;
//     int c = (num / 10) / 10;


//     printf("The sum of digits is: %d\n",a+b+c);
//     return 0;
// }

// ***************** session 4 excercises*********

// int main(void){
//     int a, b, c;
//     printf("Three numbers: ");
//     if(scanf("%d %d %d", &a, &b, &c) != 3) return 1;

//     int max = a;
//     if(b > max) max = b;
//     if(c > max) max = c;
//     printf("largest: %d\n", max);

//     if(max % 2 == 0){
//         printf("and it's even\n");
//     } else{
//         printf("and it's odd\n");
//     }
//     return 0;
// }


// int main(void){
//     int marks;

//     printf("Enter your marks 0-100: ");
//     scanf("%d",&marks);

//     if(marks >= 85){
//         printf("A\n");
//     } else if(marks >= 70){
//         printf("B\n");
//     } else if(marks >= 55){
//         printf("C\n");
//     } else{
//         printf("F\n");
//     }
//     return 0;
// }


// int main(void){
//     int year;
//     printf("Enter the year e.g 2026: ");
//     scanf("%d",&year);

//     if(((year % 4 == 0) && (year % 100 !=0)) || (year % 400 == 0)){
//         printf("year %d is leap year.\n",year);
//     } else{
//         printf("Year %d is not leap year.\n",year);
//     }
//     return 0;
// }


// int main(void){
//     int a, b, c;

//     printf("Enter three numbers: ");
//     scanf("%d %d %d",&a, &b, &c);

//     int max = a;
//     if(b > max) max = b;
//     if(c > max) max = c;
//     if(((a+b) > max) || ((b+c) > max) || ((a+c) > max)){
//         printf("the triangle is possible.\n");

//         if((a == b) && (b == c)){
//             printf("and it's going to be equilateral.\n");
//         }else if((a == b) || (b == c) || (a == c)){
//             printf("and it's going to be isosceles.\n");
//         }else{
//             printf("and it's going to be scalene.\n");
//         }
//     } else{
//         printf("the triangle is not possible.");
//     }
//     return 0;
// }

// ****************** session 5 exrecises *************

// int main(void){
//     int n = 4;

//     for(int row = 1; row <= n; row++){
//         for(int s = 0; s < n - row;s++) printf(" ");
//         for(int k = 0; k < 2 * row -1; k++) printf("*");
//         printf("\n");
//     }
//     return 0;
// }


// int main(void){
//     int n = 9;
//     int sum = 0;
//     for(int i = 1;i <= n; i++){
//         sum += i;
//     }
//     printf("the sum of 1 to %d is: %d\n",n, sum);
//     if((n*(n+1))/2 == sum){
//         printf("Verified :)\n");
//     }else{
//         printf("your logiv is wrong :(");
//     }
//     return 0;
// }


// int main(void){
//     int num;

//     printf("Enter the number: ");
//     scanf("%d",&num);

//     for(int i = 1; i <= 10; i++){
//         printf("%d x %d = %d\n",num, i, num * i);
//     }
//     return 0;
// }


// int main(void){
//     int n;

//     printf("Enter the number of rows: ");
//     scanf("%d",&n);

//     for(int row = 1; row <= n; row++){
//         for(int s = 1; s <= n-row; s++) printf(" ");
//         for(int k = 1; k <= row; k++) printf("*");
//         printf("\n");
//     }
//     return 0;
// }

// int main(void){
//     int n;

//     printf("Enter the number of rows: ");
//     scanf("%d",&n);

//     for(int row = 1; row <= n; row++){
//         for(int s = 1; s <= row -1 ;s++) printf(" ");
//         for(int k = 1; k <= 2*(n-row) + 1; k++) printf("*");
//         printf("\n");
//     }
//     return 0;
// }



// int main(void){
//     int n;

//     printf("Enter the number of rows: ");
//     scanf("%d",&n);

//     for (int row = 1; row <= n; row++) {
//         for (int s = 0; s < n - row; s++) printf(" ");
//         for (int k = 0; k < 2 * row - 1; k++) printf("*");
//         printf("\n");
//     }

//     for(int row = 1; row <= n; row++){
//         for(int s = 1; s <= row -1 ;s++) printf(" ");
//         for(int k = 1; k <= 2*(n-row) + 1; k++) printf("*");
//         printf("\n");
//     }
//     return 0;
// }



// int main(void){
//     int n;
//     printf("Number: ");
//     if(scanf("%d", &n) != 1) return 1;

//     int rev = 0;
//     while(n > 0){
//         int digit = n % 10;
//         rev = rev * 10 + digit;
//         n = n/ 10;
//     }
//     printf("Reversed: %d\n", rev);
//     return 0;
// }

// int main(void){
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);

//     int is_prime = 1;
//     if(n < 0) is_prime = 0;
//     for(int d = 2; d * d <= n; d++){
//         if(n % d == 0){
//             is_prime = 0;
//             break;
//         }
//     }
//     printf("number %d is %s\n",n, is_prime ? "prime" : "not prime");
//     return 0;
// }


// int main(void){
//     int x, max, min;
//     long sum = 0;
//     printf("Enter 5 numbers: ");

//     for(int i = 0; i<5; i++){
//         if(scanf("%d",&x) != 1) return 1;
//         if(i == 0){
//             max = x;
//             min = x;
//         }
//         if(x > max) max = x;
//         if(x < min) min = x;
//         sum += x;
//     }
//     printf("max %d, min %d, average %.2f\n",max, min, sum/5.0);
//     return 0;
// }


// int main(void){
//     int n;
//     printf("Enter a multi-digit number: ");
//     scanf("%d",&n);

//     int count = 0;
//     if(n < 0) n = -n;
//     do
//     {
//         n = n / 10;
//         count++;
//     } while(n != 0);

//     printf("Number of digits are: %d\n",count);
//     return 0;
// }

// int main(void){
//     int n;
//     printf("Enter a multi-digit number: ");
//     scanf("%d",&n);
//     int digit = 0;
//     int sum = 0;
//     while(n > 0){
//         digit = n % 10;
//         sum += digit;
//         n /= 10;
//     }
//     printf("Sum of digits is: %d\n",sum);
//     return 0;
// }


// int main(void){
//     int n;
//     printf("Enter the number to count primes upto: ");
//     scanf("%d",&n);
//     int prime_count= 0;
//     for(int i = 2; i <= n; i++){
//         int is_prime = 1;
//         for(int d = 2; d * d <= i; d++){
//             if(i%d == 0){
//                 is_prime = 0;
//                 break;
//             }
//         }
//         if(is_prime) prime_count++;
//     }
//     printf("prime count upto %d is: %d\n",n,prime_count);
//     return 0;
// }

// int main(void){
//     int n;
//     printf("enter a number: ");
//     int cond = 1;
//     do{
//         scanf("%d",&n);
//         if((n>=1) && (n<=10)) cond =0;
//     } while (cond == 1);
    
//     return 0;
// }

// int main(void){
//     int n;
//     printf("Enter a number: ");
//     scanf("%d",&n);
//     int orig = n;
//     int rev = 0;
//     int digit;
//     while( n > 0){
//         digit = n % 10;
//         rev = rev *10 + digit;
//         n /= 10;
//     }
//     if(orig == rev){
//         printf("Number is plaindrome.\n");
//     }else{
//     printf("Number is not plalindrome.\n");
//     }
//     return 0;
// }


// int is_prime(int n);              /* prototypes: promises of what's below */
// void print_primes_up_to(int limit);

// int main(void) {
//     int limit;
//     printf("Primes up to: ");
//     if (scanf("%d", &limit) != 1) return 1;
//     print_primes_up_to(limit);
//     printf("is 97 prime? %s\n", is_prime(97) ? "yes" : "no");
//     return 0;
// }

// int is_prime(int n) {
//     if (n < 2) return 0;
//     for (int d = 2; d * d <= n; d++) {
//         if (n % d == 0) return 0;   /* found a divisor: answer now */
//     }
//     return 1;
// }

// void print_primes_up_to(int limit) {
//     for (int k = 2; k <= limit; k++) {
//         if (is_prime(k)) printf("%d ", k);
//     }
//     printf("\n");
// }

// void try_to_change(int x){
//     printf("  inside, before:  x = %d\n", x);
//     x = 99;
//     printf("  inside, after:  X = %d\n", x);
// }

// int main(void){
//     int value = 1;
//     try_to_change(value);
//     printf("back in main: value = %d\n", value);
//     return 0;
// }

// long power(int base, int exp){
//     long sol = 1;
//     for(int i = 1; i <= exp; i++){
//        sol = sol * base;
//     }
//     return sol;
// }

// int main(void){
//     int base = 2;
//     int exp = 10;
//     printf("power function result: %ld\n", power(base,exp));
//     return 0;
// }

// int digit_sum(int n){
//     int sum = 0;
//     int digit;
//     while(n > 0){
//         digit = n % 10;
//         sum = sum + digit;
//         n = n / 10;
//     }
//     return sum;
// }

// int reverse(int n){
//     int rev = 0;
//     int digit;
//     while(n > 0){
//         digit = n % 10;
//         rev = rev * 10 + digit;
//         n = n / 10;
//     }
//     return rev;
// }

// int count_digits(int n){
//     int count = 0;
//     while(n > 0){
//         n = n / 10;
//         count++;
//     }
//     return count;
// }

// int main(void){
//     int n = 1221;
//     printf("digit sum is: %d\n", digit_sum(n));
//     printf("reversed is: %d\n", reverse(n));
//     printf("digit count is: %d\n", count_digits(n));
//     if(reverse(n) == n){
//         printf("Number is palindrome.\n");
//     }
//     return 0;
// }


// void print_pyramid(int n){
//     for(int row = 1; row <= n; row++){
//         for(int s = 0; s < n-row; s++) printf(" ");
//         for(int k = 0; k < 2 * row -1; k++) printf("*");
//         printf("\n");
//     }
// }

// int main(void){
//     for(int i = 1; i <= 5; i++){
//         print_pyramid(i);
//         printf("\n");
//     }
//     return 0;
// }


// int gcd(int a, int b){
//     int r;
//     while(b != 0){
//         r = a % b;
//         a = b;
//         b = r;
//     }
//     return a;
// }

// int main(void){
//     int a = 48;
//     int b = 18;
//     printf("GCD of %d and %d is: %d\n", a, b, gcd(a,b));
//     return 0;
// }


