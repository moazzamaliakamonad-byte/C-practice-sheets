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


// example 2: Counting witha an array

// int main(void){
//     long n;
//     if (scanf("%ld", &n) != 1) return 1;
//     if (n < 0) n = -n;

//     int count[10] = {0};
//     do{
//         count[n % 10]++;
//         n /= 10;
//     } while(n > 0);

//     for (int d = 0; d < 10; d++){
//         if(count[d] > 0) printf("%d appears %d times(s)\n", d, count[d]);
//     }
//     return 0;
// }
// the digit itself is the position of the counter. This is called a frequency array or counting array.

// C does not check indexes. nums[150] on a 100-element array compile and accesses memory 150 x 4 bytes from the start, memory that belongs to something else. This is undefined behaviour: c standards says nothig about it.


// ********* exercises *********

// int main(void){
//     int n = 5;
//     int nums[n-1];
//     printf("Enter the elements: ");
//     for(int i = 0; i < n; i++){
//         scanf("%d",&nums[i]);
//     }
    
//     printf("Elements in reverse order:");
//     for(int j = n; j > 0; j--){
//         printf("%d, ",nums[j-1]);
//     }
//     printf("\n");
//     return 0;
// }


// int main(void){
//     int nums[10] = {1,2,3,4,5,6,7,8,9,10};
//     int min = nums[0];
//     int max = nums[0];
//     int maxIndex = 0;
//     int minIndex = 0;
//     for(int i = 0; i < 10; i++){
//         if(nums[i] > max){ max = nums[i]; maxIndex = i;}
//         if(nums[i] < min){ min = nums[i]; minIndex = i;}
//     }
//     printf("Maximum number is: %d at index %d\n", max, maxIndex);
//     printf("Minimum number is: %d at index %d\n",min, minIndex);  
//     return 0;
// }


// int main(void){
//     int nums[10] = {1,3,4,2,4,6,2,6,34,6};
//     int target = 6;
//     int count = 0;
//     for(int i = 0; i < 10; i++){
//         if(nums[i] == target) count++;
//     }

//     printf("The number %d appears %d times in array\n", target, count);
//     return 0;
// }



// int main(void){
//     int nums[10] = {0};
//     int evens[10] = {0};
//     int oddIndexValues[10] = {0};
//     int evenCount = 0;
//     int oddCount = 0;
//     printf("Enter 10 values: \n");
//     for( int i = 0; i < 10; i++){
//         scanf("%d", &nums[i]);
//         if(nums[i] % 2 == 0){
//             evens[evenCount] = nums[i];
//             evenCount++;
//         }
//         if(i % 2 != 0){
//             oddIndexValues[oddCount] = nums[i];
//             oddCount++;
//         }
//     }
//     printf("Even values: \n");
//     for(int i = 0; i < evenCount; i++){
//         printf("%d, ", evens[i]);
//     }
//     printf("\n");

//     printf("values at odd indexes: \n");
//     for (int i = 0; i < oddCount; i++){
//         printf("%d, ", oddIndexValues[i]);
//     }
//     printf("\n");
//     return 0;
// }



// int main(void) {
//     int count[26] = {0};
//     int c;

//     while ((c = getchar()) != '\n' && c != EOF) {
//         if (c >= 'a' && c <= 'z') {
//             count[c - 'a']++;
//         }
//     }
//     for (int i = 0; i < 26; i++) {
//         if (count[i] > 0) {
//             printf("%c: %d\n", 'a' + i, count[i]);
//         }
//     }
//     return 0;
// }


// int main(void){
//     int original[10] = {1,2,3,4,5,6,7,8,9,10};
//     int copy[10] = {0};

//     for(int i = 0; i < 10; i++){
//         copy[i] = original[i];
//     }

//     printf("Original array:\n");
//     for(int i = 0; i < 10; i++){
//         printf("%d, ",original[i]);
//     }
//     printf("\n");
    
//     printf("The copy array:\n");
//     for(int i = 0; i < 10; i++){
//         printf("%d, ",copy[i]);
//     }
//     printf("\n");
    
//     printf("The copy array after incriment to each element:\n");
//     for(int i = 0; i < 10; i++){
//         printf("%d, ", copy[i] += 1);
//     }
//     printf("\n");
    
//     printf("Original array:\n");
//     for(int i = 0; i < 10; i++){
//         printf("%d, ",original[i]);
//     }
//     printf("\n");
//     return 0;
// }


// int main(void){
//     int a[3] = {1,2,3};
//     printf("%d\n",a[-1]);
//     return 0;
// }





//******************** Arrays algorithms *****************


// linear search:

// int main(void){
//     int nums[10] = {1,2,3,4,5,6,7,8,9,10};
//     int target = 9;
//     int found_at = -1;
    
//     for(int i = 0; i < 10; i++){
//         if(nums[i] == target) {found_at = i; break;}
//     }
//     if(found_at > 0){
//         printf("Found at index %d\n", found_at);
//     }else{
//         printf("Does not exist in search array\n");
//     }
//     return 0;
// }


// swapping and reversing in place

// int main(void){
//     int nums[5] = {1,2,3,4,5};
//     int temp = 0;
//     int n = sizeof(nums) / sizeof(nums[0]);

//     for(int i = 0, j =  n - 1; i < j; i++, j--){
//         temp = nums[i];
//         nums[i] = nums[j];
//         nums[j] = temp;
//     }

//     printf("The reversed array: \n");
//     for(int i = 0; i < 5; i++){
//         printf("%d, ", nums[i]);
//     }
//     printf("\n");
//     return 0;
// }


// selection sort

// int main(void){
//     int a[] = {5, 3, 8, 1};
//     int n = sizeof a / sizeof a[0];

//     for(int i = 0; i < n -1; i++){
//         int min_i = i;
//         for(int j = i + 1; j < n; j++){
//             if(a[j] < a[min_i]) min_i = j;
//         }
//         int tmp = a[i];
//         a[i] = a[min_i];
//         a[min_i] = tmp;
//     }
    
//     for(int i = 0; i < n; i++) printf("%d ",a[i]);
//     printf("\n");
//     return 0;
// }


// **********************exercises***************

// int main(void){
//     int n = 0;
//     int target = 0;
//     printf("Enter the number of elements: \n");
//     scanf("%d", &n);
//     int nums[n];
    
//     printf("Enter the elements: \n");
//     for(int i = 0; i < n ; i++){
//         scanf("%d", &nums[i]);
//     }

//     printf("Enter a target number: \n");
//     scanf("%d", &target);

//     int found = 0;
//     int i = 0;

//     for(i = 0; i < n; i++){
//         if(nums[i] == target){
//             found = 1;
//             break;
//         }
//     }

//     if(found > 0){
//         printf("target found at index %d\n",i);
//     }else{
//         printf("not found\n");
//     }
//     return 0;
// }


// Selection sort


// int main(void) {
//     int a[] = {5, 3, 8, 1};
//     int n = sizeof a / sizeof a[0];

//     for (int i = 0; i < n - 1; i++) {
//         int min_i = i;                       /* index of smallest so far */
//         for (int j = i + 1; j < n; j++) {
//             if (a[j] < a[min_i]) min_i = j;
//         }
//         int tmp = a[i]; a[i] = a[min_i]; a[min_i] = tmp;
//     }

//     for (int i = 0; i < n; i++) printf("%d ", a[i]);
//     printf("\n");
//     return 0;
// }

// reversing in place using double variable loop

// int main(void){
//     int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
//     int n = sizeof a / sizeof a[0];

//     printf("Original array: \n");
//     for(int i = 0; i < n; i++){
//         printf("%d ", a[i]);
//     }
//     printf("\n");

//     for(int i = 0, j = n-1; i < j; i++, j--){
//         int temp = a[i];
//         a[i] = a[j];
//         a[j] = temp;
//     }

//     printf("Reversed array: \n");
//     for(int i = 0; i < n; i++){
//         printf("%d ", a[i]);
//     }
//     printf("\n");
//     return 0;
// }


// Finding second largest in single pass

// int main(void){
//     int a[] = {9, 6, 4, 7, 3, 5, 9, 2};
//     int n = sizeof a / sizeof a[0];
//     int largest = a[0];
//     int second_largest = 0;

//     for(int i = 0; i < n; i++){
//         if(a[i] > largest) {
//             second_largest = largest;
//             largest = a[i];
//         }else if(a[i] > second_largest && a[i] < largest){
//             second_largest = a[i];
//         }
            
//     }

//     printf("The array: \n");
//     for(int i = 0; i< n; i++){
//         printf("%d ",a[i]);
//     }
//     printf("\n");

//     printf("The largest number is: %d\n", largest);
//     printf("The second largest number is: %d\n", second_largest);
//     return 0;
// }



// sorting in decending order just by switching one charater

int main(void) {
    int a[] = {5, 3, 8, 1};
    int n = sizeof a / sizeof a[0];

    for (int i = 0; i < n - 1; i++) {
        int min_i = i;                       /* index of smallest so far */
        for (int j = i + 1; j < n; j++) {
            if (a[j] > a[min_i]) min_i = j;           // here chaged < to >
        }
        int tmp = a[i]; a[i] = a[min_i]; a[min_i] = tmp;
    }

    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}