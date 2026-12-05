//*********** arrays **********
#include <stdio.h>

// int a[5];                     /* 5 ints, contents are GARBAGE until you set them */
// int b[5] = {3, 1, 4, 1, 5};   /* all five set */
// int c[5] = {7, 8};            /* c = {7, 8, 0, 0, 0}: missing ones become 0 */
// int d[100] = {0};             /* all 100 set to 0, the usual way to zero an array */
// int e[] = {2, 4, 6};          /* size worked out from the list: 3 */

// garbage means whatever bytes were left in that memory from erlier.
// Local variables are not zeroed so reading a variable before defining is a bug and sometimes -wall catches it.

// example 1: above the average

// #define MAX 100

// int main(void){
//     int nums[MAX];
//     int n;
//     printf("How many numbers (1-%d)? ", MAX);
//     if(scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;

//     for(int i = 0; i < n; i++){
//         if(scanf("%d", &nums[i]) != 1) return 1;
//     }

//     long sum = 0;
//     for(int i = 0; i < n; i++) sum += nums[i];
//     double avg = (double)sum / n;

//     int above = 0;
//     for(int i = 0; i < n; i++){
//         if(nums[i] > avg) above++;
//     }
//     printf("average %.2f, %d numbers above it\n", avg, above);
//     return 0;
// }


