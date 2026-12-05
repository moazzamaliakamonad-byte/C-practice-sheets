#include <stdio.h>
// #include <stdlib.h>
// #include <time.h>


// int main(void){
//     int n;
//     int random;
//     char choice = 'y';
    
//     srand(time(NULL));
    
//     printf("Guess the correct number\n\n");
//     while(choice == 'y' || choice == 'Y'){
//         random = rand() % 100 + 1;
//         int count = 0;
//         while ((n != random)){
//             printf("Enter your guess: ");
//             scanf("%d",&n);
//             count++;
//             if(n > random)
//             {
//                 printf("Lower! tried %d times\n",count);
//             }else if(n < random){
//                 printf("Higher! tried %d times\n",count);
//             }else{
//                 printf("correct in %d guesses\n", count);
//             }
//         }
//         printf("Want to play again? (y/n): ");
//         scanf(" %c", &choice);
//     }
//     return 0;
// }