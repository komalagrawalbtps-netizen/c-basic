// #include <stdio.h>

// int main() {
//     int i, j, num = 1, n = 4;

//     for(i = 1; i <= n; i++) {
//         for(j = 1; j <= i; j++) {
//             printf("%d ", num);
//             num++;
//         }
//         printf("\n");
//     }

//     return 0;
// }





// #include <stdio.h>

// int main() {
//     int i, j, n = 6;

//     for(i = 1; i <= n; i++) {
//         for(j = 1; j <= n; j++) {
//             if(i == 1 || i == n || j == 1 || j == n)
//                 printf("# ");
//             else
//                 printf("  ");
//         }
//         printf("\n");
//     }

//     return 0;
// }





// #include <stdio.h>

// int main() {
//     int i, j, num = 2, n = 4;

//     for(i = 1; i <= n; i++) {
//         for(j = 1; j <= i; j++) {
//             printf("%d ", num);
//             num += 2;
//         }
//         printf("\n");
//     }

//     return 0;
// }





// #include<stdio.h>
// int main(){
//     int i,j,n=5;
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
// }





#include <stdio.h>

int main() {
    int i, j;
    int n = 3;  

    for(i = 1; i <= n; i++) {
        for(j = i; j < n; j++) {
            printf(" ");
        }
        for(j = 1; j <= (2*i - 1); j++) {
            printf("X");
        }

        printf("\n");
    }
    for(i = n-1; i >= 1; i--) {
        for(j = n; j > i; j--) {
            printf(" ");
        }
        for(j = 1; j <= (2*i - 1); j++) {
            printf("X");
        }

        printf("\n");
    }

    return 0;
}


