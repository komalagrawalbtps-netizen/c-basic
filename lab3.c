// #include <stdio.h>

// int main() {
//     int year;

//     printf("Enter a year: ");
//     scanf("%d", &year);

//     if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
//         printf("%d is a Leap Year", year);
//     } else {
//         printf("%d is not a Leap Year", year);
//     }

//     return 0;
// }





// #include <stdio.h>

// int main() {
//     char ch;
//     int ascii;

//     printf("Enter a character: ");
//     scanf("%c", &ch);

//     ascii = ch;

//     if (ascii >= 65 && ascii <= 90) {
//         printf("Capital Letter");
//     }
//     else if (ascii >= 97 && ascii <= 122) {
//         printf("Small Letter");
//     }
//     else if (ascii >= 48 && ascii <= 57) {
//         printf("Digit");
//     }
//     else {
//         printf("Special Symbol");
//     }

//     return 0;
// }





// #include <stdio.h>

// int main() {
//     int hardness, tensile;
//     float carbon;

//     printf("Enter hardness: ");
//     scanf("%d", &hardness);

//     printf("Enter carbon content: ");
//     scanf("%f", &carbon);

//     printf("Enter tensile strength: ");
//     scanf("%d", &tensile);

//     if (hardness > 50 && carbon < 0.7 && tensile > 5600) {
//         printf("Grade is 10");
//     }
//     else if (hardness > 50 && carbon < 0.7) {
//         printf("Grade is 9");
//     }
//     else if (carbon < 0.7 && tensile > 5600) {
//         printf("Grade is 8");
//     }
//     else if (hardness > 50 && tensile > 5600) {
//         printf("Grade is 7");
//     }
//     else if (hardness > 50 || carbon < 0.7 || tensile > 5600) {
//         printf("Grade is 6");
//     }
//     else {
//         printf("Grade is 5");
//     }

//     return 0;
// }






// #include <stdio.h>

// int main() {
//     int age;
//     char health, gender, place;

//     printf("Enter health (E for Excellent / P for Poor): ");
//     scanf(" %c", &health);

//     printf("Enter gender (M/F): ");
//     scanf(" %c", &gender);

//     printf("Enter place (C for City / V for Village): ");
//     scanf(" %c", &place);

//     printf("Enter age: ");
//     scanf("%d", &age);
//     if (health == 'E' && age >= 25 && age <= 35 && place == 'C' && gender == 'M') {
//         printf("Person is insured\n");
//         printf("Premium = Rs. 4 per thousand\n");
//         printf("Maximum policy amount = Rs. 2,00,000");
//     }
//     else if (health == 'E' && age >= 25 && age <= 35 && place == 'C' && gender == 'F') {
//         printf("Person is insured\n");
//         printf("Premium = Rs. 3 per thousand\n");
//         printf("Maximum policy amount = Rs. 1,00,000");
//     }
//     else if (health == 'P' && age >= 25 && age <= 35 && place == 'V' && gender == 'M') {
//         printf("Person is insured\n");
//         printf("Premium = Rs. 6 per thousand\n");
//         printf("Maximum policy amount = Rs. 10,000");
//     }
//     else {
//         printf("Person is not insured");
//     }

//     return 0;
// }







// #include <stdio.h>

// int main() {
//     int days;

//     printf("Enter number of days late: ");
//     scanf("%d", &days);

//     if (days <= 5) {
//         printf("Fine is 50 paise");
//     }
//     else if (days <= 10) {
//         printf("Fine is 1 rupee");
//     }
//     else if (days <= 30) {
//         printf("Fine is 5 rupees");
//     }
//     else {
//         printf("Membership cancelled");
//     }

//     return 0;
// } 







// #include<stdio.h>
// int main(){
//     int a,b,c;
//     printf("enter side a:");
//     scanf("%d",&a);
//     printf("enter side b:");
//     scanf("%d",&b);
//     printf("enter side c:");
//     scanf("%d",&c);
//     if(a+b>c && b+c>a && a+c>b)
//         printf("given triangle is possiblle");
//     else
//         printf("triangle is not possible");
// }








// #include <stdio.h>

// int main()
// {
//     int a, b, c;

//     printf("Enter three sides of the triangle: ");
//     scanf("%d %d %d", &a, &b, &c);
//     if (a == b && b == c)
//     {
//         printf("The triangle is Equilateral.\n");
//     }
//     else if (a == b || b == c || a == c)
//     {
//         printf("The triangle is Isosceles.\n");
//     }
//     else
//     {
//         printf("The triangle is Scalene.\n");
//     }
//     if ((a*a == b*b + c*c) ||
//         (b*b == a*a + c*c) ||
//         (c*c == a*a + b*b))
//     {
//         printf("The triangle is also Right Angled.");
//     }

//     return 0;
// }






// #include <stdio.h>

// int main()
// {
//     float time;

//     printf("Enter time taken by the worker (in hours): ");
//     scanf("%f", &time);

//     if (time >= 2 && time < 3)
//     {
//         printf("Worker is highly efficient.");
//     }
//     else if (time >= 3 && time < 4)
//     {
//         printf("Worker is ordered to improve speed.");
//     }
//     else if (time >= 4 && time < 5)
//     {
//         printf("Worker is given training to improve speed.");
//     }
//     else if (time >= 5)
//     {
//         printf("Worker has to leave the company.");
//     }
//     else
//     {
//         printf("Invalid time entered.");
//     }

//     return 0;
// }






// #include <stdio.h>

// int main()
// {
//     int A, B;

//     printf("Enter marks in subject A: ");
//     scanf("%d", &A);

//     printf("Enter marks in subject B: ");
//     scanf("%d", &B);

//     if (A >= 55 && B >= 45)
//     {
//         printf("Student has PASSED.");
//     }
//     else if (A >= 45 && A < 55 && B >= 55)
//     {
//         printf("Student has PASSED.");
//     }
//     else if (A >= 65 && B < 45)
//     {
//         printf("Student is allowed to REAPPEAR in B.");
//     }
//     else
//     {
//         printf("Student has FAILED.");
//     }

//     return 0;
// }








// #include <stdio.h>

// int main()
// {
//     int order, stock, credit;
//     printf("Enter customer order quantity: ");
//     scanf("%d", &order);

//     printf("Enter stock available: ");
//     scanf("%d", &stock);

//     printf("Enter credit status (1 for OK, 0 for Not OK): ");
//     scanf("%d", &credit);

//     if (credit == 0)
//     {
//         printf("Credit is not OK. Do not supply. Send intimation.");
//     }
//     else
//     {
//         if (order <= stock)
//         {
//             printf("Supply the full order.");
//         }
//         else
//         {
//             printf("Supply %d items now.\n", stock);
//             printf("Balance %d items will be shipped later.", order - stock);
//         }
//     }

//     return 0;
// }







// #include <stdio.h>

// int main()
// {
//     int class, failed, grace = 0;

//     printf("Enter class obtained (1-First, 2-Second, 3-Third): ");
//     scanf("%d", &class);

//     printf("Enter number of subjects failed: ");
//     scanf("%d", &failed);

//     switch(class)
//     {
//         case 1: 
//             if (failed <= 3)
//                 grace = failed * 5;
//             else
//                 grace = 0;
//             break;

//         case 2: 
//             if (failed <= 2)
//                 grace = failed * 4;
//             else
//                 grace = 0;
//             break;

//         case 3: 
//             if (failed == 1)
//                 grace = 5;
//             else
//                 grace = 0;
//             break;

//         default:
//             printf("Invalid class entered\n");
//             return 0;
//     }

//     printf("Total grace marks = %d\n", grace);

//     return 0;
// }