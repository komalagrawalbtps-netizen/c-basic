// #include <stdio.h>

// int main() {
//     char str[100];
//     char *ptr;
//     int length = 0;

//     printf("Enter a string: ");
//     gets(str);

//     ptr = str;

//     while (*ptr != '\0') {
//         length++;
//         ptr++;
//     }

//     printf("Length of string = %d", length);

//     return 0;
// }



// #include <stdio.h>

// void copyString(char *dest, char *src) {
//     while (*src != '\0') {
//         *dest = *src;
//         dest++;
//         src++;
//     }
//     *dest = '\0';
// }

// int main() {
//     char str1[100], str2[100];

//     printf("Enter a string: ");
//     gets(str1);

//     copyString(str2, str1);

//     printf("Copied string: %s", str2);

//     return 0;
// }






// #include <stdio.h>

// int main() {
//     char str1[200], str2[100];
//     char *p1, *p2;

//     printf("Enter first string: ");
//     gets(str1);

//     printf("Enter second string: ");
//     gets(str2);

//     p1 = str1;
//     p2 = str2;

//     while (*p1 != '\0') {
//         p1++;
//     }

//     while (*p2 != '\0') {
//         *p1 = *p2;
//         p1++;
//         p2++;
//     }

//     *p1 = '\0';

//     printf("Concatenated string: %s", str1);

//     return 0;
// }





// #include <stdio.h>

// int main() {
//     char str[100];
//     int vowels = 0, consonants = 0;
//     char *ptr;

//     printf("Enter a string: ");
//     gets(str);

//     ptr = str;

//     while (*ptr != '\0') {
//         if ((*ptr >= 'a' && *ptr <= 'z') || (*ptr >= 'A' && *ptr <= 'Z')) {
//             if (*ptr=='a'||*ptr=='e'||*ptr=='i'||*ptr=='o'||*ptr=='u'||
//                 *ptr=='A'||*ptr=='E'||*ptr=='I'||*ptr=='O'||*ptr=='U') {
//                 vowels++;
//             } else {
//                 consonants++;
//             }
//         }
//         ptr++;
//     }

//     printf("Vowels = %d\n", vowels);
//     printf("Consonants = %d", consonants);

//     return 0;
// }