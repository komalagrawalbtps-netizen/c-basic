// #include <stdio.h>

// int main() {
//     int num, digit;
//     int evenSum = 0, oddSum = 0;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     while (num != 0) {
//         digit = num % 10;   // Get last digit

//         if (digit % 2 == 0)
//             evenSum += digit;   // Add to even sum
//         else
//             oddSum += digit;    // Add to odd sum

//         num = num / 10;   // Remove last digit
//     }

//     printf("Sum of even digits = %d\n", evenSum);
//     printf("Sum of odd digits = %d\n", oddSum);

//     return 0;
// }








// #include <stdio.h>

// int main() {
//     int num, i, sum = 0;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     for(i = 1; i <= num/2; i++) {
//         if(num % i == 0) {
//             sum += i;
//         }
//     }

//     if(sum == num)
//         printf("%d is a Perfect Number.", num);
//     else
//         printf("%d is not a Perfect Number.", num);

//     return 0;
// }




// #include <stdio.h>

// int main() {
//     long long num, temp;
//     int digit, count;

//     printf("Enter a number: ");
//     scanf("%lld", &num);

//     for(int i = 0; i <= 9; i++) {
//         count = 0;
//         temp = num;   // Store original number in temp

//         if(num == 0 && i == 0) {
//             count = 1;
//         }

//         while(temp != 0) {
//             digit = temp % 10;

//             if(digit == i) {
//                 count++;
//             }

//             temp = temp / 10;
//         }

//         if(count > 0) {
//             printf("Digit %d = %d times\n", i, count);
//         }
//     }

//     return 0;
// }






// #include <stdio.h>

// int main() {
//     long long num;
//     int digit, largest = 0;

//     printf("Enter a number: ");
//     scanf("%lld", &num);

//     if (num < 0) {
//         num = -num;   // Convert negative number to positive
//     }

//     while (num != 0) {
//         digit = num % 10;   // Get last digit

//         if (digit > largest) {
//             largest = digit;
//         }

//         num = num / 10;     // Remove last digit
//     }

//     printf("Largest digit = %d", largest);

//     return 0;
// }






// #include <stdio.h>

// int main() {
//     int num, i, isPrime;

//     while(1) {
//         printf("Enter a number: ");
//         scanf("%d", &num);

//         if(num <= 1) {
//             printf("Not Prime. Continue...\n");
//             continue;
//         }

//         isPrime = 1;   // Assume number is prime

//         for(i = 2; i <= num/2; i++) {
//             if(num % i == 0) {
//                 isPrime = 0;
//                 break;
//             }
//         }

//         if(isPrime) {
//             printf("%d is a Prime Number. Stopping program.\n", num);
//             break;   // Stop when prime number is found
//         }
//         else {
//             printf("%d is not a Prime Number. Continue...\n", num);
//         }
//     }

//     return 0;
// }
