#include <stdio.h>

int main() {
    int a[50], b[50], c[100];
    int n1, n2, i;

    printf("Enter size of first array: ");
    scanf("%d", &n1);

    printf("Enter elements of first array:\n");
    for(i = 0; i < n1; i++)
        scanf("%d", &a[i]);

    printf("Enter size of second array: ");
    scanf("%d", &n2);

    printf("Enter elements of second array:\n");
    for(i = 0; i < n2; i++)
        scanf("%d", &b[i]);

    // Merge
    for(i = 0; i < n1; i++)
        c[i] = a[i];

    for(i = 0; i < n2; i++)
        c[n1 + i] = b[i];

    printf("Merged array:\n");
    for(i = 0; i < n1 + n2; i++)
        printf("%d ", c[i]);

    return 0;
}

#include <stdio.h>

int main() {
    int a[50], b[50], c[100];
    int n1, n2, i, j, k = 0, flag;

    printf("Enter size of first array: ");
    scanf("%d", &n1);

    for(i = 0; i < n1; i++)
        scanf("%d", &a[i]);

    printf("Enter size of second array: ");
    scanf("%d", &n2);

    for(i = 0; i < n2; i++)
        scanf("%d", &b[i]);

    for(i = 0; i < n1; i++)
        c[k++] = a[i];

    for(i = 0; i < n2; i++)
        c[k++] = b[i];

    printf("Array after removing duplicates:\n");
    for(i = 0; i < k; i++) {
        flag = 0;
        for(j = 0; j < i; j++) {
            if(c[i] == c[j]) {
                flag = 1;
                break;
            }
        }
        if(flag == 0)
            printf("%d ", c[i]);
    }

    return 0;
}




#include <stdio.h>

int main() {
    int a[50], n, i, j, count;
    int visited[50] = {0};

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++) {
        if(visited[i] == 1)
            continue;

        count = 1;
        for(j = i + 1; j < n; j++) {
            if(a[i] == a[j]) {
                count++;
                visited[j] = 1;
            }
        }

        printf("%d occurs %d times\n", a[i], count);
    }

    return 0;
}



// #include <stdio.h>

// int main() {
//     int a[50], n, pos, i;

//     printf("Enter size: ");
//     scanf("%d", &n);

//     printf("Enter elements:\n");
//     for(i = 0; i < n; i++)
//         scanf("%d", &a[i]);

//     printf("Enter position to delete (1-based): ");
//     scanf("%d", &pos);

//     if(pos < 1 || pos > n) {
//         printf("Invalid position\n");
//         return 0;
//     }

//     for(i = pos - 1; i < n - 1; i++)
//         a[i] = a[i + 1];

//     n--;

//     printf("Array after deletion:\n");
//     for(i = 0; i < n; i++)
//         printf("%d ", a[i]);

//     return 0;
// }