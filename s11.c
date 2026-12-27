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


#define R 5
#define C 5

int main(void) {
    char g[R][C];
    for (int r = 0; r < R; r++)
        for (int c = 0; c < C; c++) g[r][c] = '.';
    g[0][0] = '#'; g[0][1] = '#'; g[1][0] = '#';

    int r = 0, c = 0, around = 0;
    for (int dr = -1; dr <= 1; dr++) {
        for (int dc = -1; dc <= 1; dc++) {
            if (dr == 0 && dc == 0) continue;           /* skip the cell itself */
            int nr = r + dr, nc = c + dc;
            if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue; /* off the board */
            if (g[nr][nc] == '#') around++;
        }
    }
    printf("cell (%d,%d) has %d '#' neighbours\n", r, c, around);
    return 0;
}