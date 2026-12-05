#include <stdio.h>

// int main(){
//     int a, b, c, d, e;
//     printf("Enter 5 numbers: \n");
//     scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

//     int max = a;
//     int min = a;

//     if (b > max) max = b;
//     else if (b < min) min = b;

//     if (c > max) max = c;
//     else if (c < min) min = c;

//     if (d > max) max = d;
//     else if (d < min) min = d;

//     if (e > max) max = e;
//     else if (e < min) min = e;

//     double avg = (a + b + c + d + e) / 5;

//     printf("maximum number is: %d\nMinimum number is: %d\naverage is: %.2f\n", max, min, avg);
//     return 0;
// }


// int is_prime(int n){
//     int is_prime = 1;
//     if(n < 0) is_prime = 0;
//     for(int i = 2; i * i <= n; i++){
//         if(n % i == 0){
//             is_prime = 0;
//             break;
//         }
//     }
//     return is_prime;
// }

// int main(void){
//     int n;
//     printf("Enter a number: ");
//     scanf("%d",&n);
//     if(is_prime(n)){
//         printf("The number you entered is prime\n");
//     }else{
//         printf("The number you entered is not prime\n");
//     }
//     return 0;
// }

// int main(void){
//     for(int i = 1; i<= 100; i++){
//         if(i % 3 == 0) printf("Fizz, ");
//         else if(i % 5 == 0) printf("Buzz, ");
//         else if((i % 3) && (i % 5) == 0) printf("FizzBuzz, ");
//         else printf("%d, ", i);
//     }
//     return 0;
// }
