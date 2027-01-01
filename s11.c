// ********Matrices 2D arrays*********
#include <stdio.h>

// int main(void){
//     int m[3][4] = {
//     {1,  2,  3,  4},
//     {5,  6,  7,  8},
//     {9, 10, 11, 12}
//     };

//     for (int r = 0; r < 3; r++) {
//         for (int c = 0; c < 4; c++) {
//             printf("%4d", m[r][c]);
//         }
//     printf("\n");
//     }
//     return 0;
// }


// #define N 2 // rows of A
// #define K 3 // columns of A and rows of B
// #define M 2 // columns of B

// int main(void){
//     int A[N][K] = {
//         {1, 2, 3},
//         {4, 5, 6}
//     };

//     int B[K][M] = {
//         {7, 8},
//         {9, 10},
//         {11, 12}
//     };

//     int C[N][M] = {0}; // Initialize result matrix C with zeros

//     for(int i = 0; i < N; i++) {
//         for(int j = 0; j < M; j++) {
//             for(int k = 0; k < K; k++) {
//                 C[i][j] += A[i][k] * B[k][j];
//             }
//         }
//     }

//     for(int i = 0; i < N; i++) {
//         for(int j = 0; j < M; j++) {
//             printf("%4d", C[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }



// #define R 3
// #define C 3

// int main(void){
//     int a[R][C]={0};

//     printf("Enter the elements of 3 x 3 matrix: \n");
//     for(int i = 0; i < R; i++){
//         for(int j = 0; j < C; j++){
//             scanf("%d", &a[i][j]);
//         }
//         printf("\n");
//     }

//     for(int r = 0; r < R; r++){
//         int rsum = 0;
//         for(int c = 0; c < C; c++){
//             rsum += a[r][c];
//         }
//         printf("sum of row %d is %d\n", r+1, rsum);
//     }
    
//     for(int c = 0; c < C; c++){
//         int csum = 0;
//         for(int r = 0; r < R; r++){
//             csum += a[r][c];
//         }
//         printf("sum of columns %d is %d\n", c+1, csum);
//     }
//     return 0;
// }


// transpose of a matrix


// #define R 2
// #define C 3
// int main(void){
//     int a[R][C] = {
//         {1, 2, 3},
//         {4, 5, 6},
//     };

//     int T[C][R] = {0};

//     for(int r = 0; r < R; r++){
//         for(int c = 0; c < C; c++){
//             T[c][r] = a[r][c];
//         }
//     }

//     for(int c = 0; c < C; c++){
//         for(int r = 0; r < R; r++){
//             printf("%4d", T[c][r]);
//         }
//         printf("\n");
//     }
//     return 0;
// }


// checking 3 x 3 matrix is symmetric or not


// #define R 3
// #define C 3

// int main(void){
//     int a[R][C] = {
//         {8,2,3},
//         {4,5,2},
//         {7,0,9}
//     };
//     int symmetric = 1;
//     for(int r = 0; r < R; r++){
//         for(int c = 0; c < C; c++){
//             if(a[r][c] != a[c][r]){
//                 symmetric = 0;
//                 break;
//             }
//         }
//         if(!symmetric) break;
//     }

//     if(symmetric == 1){
//         printf("Matrix is symmetric.\n");
//     }else{
//         printf("Matrix is not symmteric\n");
//     }
//     return 0;
// }




// 3 x 3 matrix multiplied by itself


// #define R 3
// #define C 3

// int main(void){
//     int a[R][C] = {
//         {1,2,3},
//         {4,5,6},
//         {7,8,9}
//     };

//     int B[R][C] = {0};

//     for(int i = 0; i < R; i++){
//         for(int j = 0; j < C; j++){
//             for(int k = 0; k < C; k++){
//                 B[i][j] += a[i][k] * a[k][j]; 
//             }
//         }
//     }

//     for(int r = 0; r < R; r++){
//         for(int c = 0; c < C; c++){
//             printf("%4d", B[r][c]);
//         }
//         printf("\n");
//     }

//     return 0;
// }




// sum of main diagonal of matrix

// #define R 3
// #define C 3
// int main(void){
//     int a[R][C] = {
//         {2,2,3},
//         {4,5,6},
//         {7,8,9}
//     };
//     int sum = 0;
//     for(int i = 0; i < R; i++){
//         sum += a[i][i];
//     }

//     printf("Sum of diagonal is: %d\n", sum);

//     return 0;
// }


// sum of other diagonal of matrix

// #define R 3
// #define C 3
// int main(void){
//     int a[R][C] = {
//         {1,2,4},
//         {4,5,6},
//         {7,8,9}
//     };
//     int sum = 0;
//     for(int i = 0; i < R; i++){    
//         sum += a[i][C - 1 -i];
//     }

//     printf("Sum of diagonal is: %d\n", sum);

//     return 0;
// }