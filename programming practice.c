//1. Write a Program to Print “Hello World”.

/*#include <stdio.h>

int main()
{
    printf("Hello World");

    return 0;
}*/

//2. Write a Program that takes 2 Values from user and Perform All Arithmetic Operation.

/*#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nAddition = %d", a + b);
    printf("\nSubtraction = %d", a - b);
    printf("\nMultiplication = %d", a * b);
  
    return 0;
}*/

//3. Write a program that takes 3 values for PrincipleAmount, Rate of Interest and No. of Years and find the simple .

/*#include <stdio.h>
int main()
{
    float p, r, t, si;

    printf("Enter Principal Amount: ");
    scanf("%f", &p);

    printf("Enter Rate of Interest: ");
    scanf("%f", &r);

    printf("Enter Number of Years: ");
    scanf("%f", &t);

    si = (p * r * t) / 100;

    printf("\nSimple Interest = %.2f", si);

    return 0;
}*/

//4. Write a program that input value from user and find out Area of Circle.

/*#include <stdio.h>

int main()
{
    float radius, area;
    float pi = 3.14;

    printf("Enter Radius of Circle: ");
    scanf("%f", &radius);

    area = pi * radius * radius;

    printf("\nArea of Circle = %.2f", area);

    return 0;
}*/

//5. Write a program that input two values from user and find out Area of Rectangle.

/*#include <stdio.h>

int main()
{
    float length, breadth, area;

    printf("Enter Length: ");
    scanf("%f", &length);

    printf("Enter Breadth: ");
    scanf("%f", &breadth);

    area = length * breadth;

    printf("\nArea of Rectangle = %.2f", area);

    return 0;
}*/

//6. Write a program that input 3 values from user and find out average of three numbers.

/*#include <stdio.h>

int main()
{
    float a, b, c, average;

    printf("Enter three numbers: ");
    scanf("%f %f %f", &a, &b, &c);

    average = (a + b + c) / 3;

    printf("\nAverage = %.2f", average);

    return 0;
}*/

//7. Write a program to Calculate the Square and Cube of a number.

/*#include <stdio.h>

int main()
{
    int n, square, cube;

    printf("Enter a number: ");
    scanf("%d", &n);

    square = n * n;
    cube = n * n * n;

    printf("\nSquare = %d", square);
    printf("\nCube = %d", cube);

    return 0;
}*/

//8. Write a program Interchange the value of two numbers using third variable.

/*#include <stdio.h>

int main()
{
    int a, b, temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nBefore Swapping:");
    printf("\nA = %d", a);
    printf("\nB = %d", b);

    temp = a;
    a = b;
    b = temp;

    printf("\n\nAfter Swapping:");
    printf("\nA = %d", a);
    printf("\nB = %d", b);

    return 0;
}*/

//9. Write a program Interchange the value of two numbers without using third variable.

/*#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nBefore Swapping:");
    printf("\nA = %d", a);
    printf("\nB = %d", b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("\n\nAfter Swapping:");
    printf("\nA = %d", a);
    printf("\nB = %d", b);

    return 0;
}*/

//10. Write a program that input quantity, price,discount and display final amount.

/*#include <stdio.h>

int main()
{
    float quantity, price, discount;
    float total, discountAmount, finalAmount;

    printf("Enter Quantity: ");
    scanf("%f", &quantity);

    printf("Enter Price: ");
    scanf("%f", &price);

    printf("Enter Discount Percentage: ");
    scanf("%f", &discount);

    total = quantity * price;

    discountAmount = (total * discount) / 100;

    finalAmount = total - discountAmount;

    printf("\nTotal Amount = %.2f", total);
    printf("\nDiscount Amount = %.2f", discountAmount);
    printf("\nFinal Amount = %.2f", finalAmount);

    return 0;
}*/

//11Find Maximum Between Two Numbers


/*#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if(a > b)
        printf("Maximum = %d", a);
    else
        printf("Maximum = %d", b);

    return 0;
}*/

//12.Write a program that inputs 2 values from the user and finds out Minimum.

/*
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if(a < b)
        printf("Minimum = %d", a);
    else
        printf("Minimum = %d", b);

    return 0;
}
*/

//13.Input age from user. If age >= 18 then print eligible for vote.

/*
#include <stdio.h>

int main()
{
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if(age >= 18)
        printf("Person is eligible for vote");
    else
        printf("Person is not eligible for vote");

    return 0;
}
*/

//14.Input a value from user and find out whether the number is even or odd.

/*
#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n % 2 == 0)
        printf("Number is Even");
    else
        printf("Number is Odd");

    return 0;
}
*/

//15.Input 2 numbers from user and find out whether they are equal or not.

/*
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if(a == b)
        printf("Numbers are Equal");
    else
        printf("Numbers are Not Equal");

    return 0;
}
*/

//16.nput salary from user. Calculate HRA, TA, DA, PF and Gross Salary according to the given conditions.

/*
#include <stdio.h>

int main()
{
    float salary, hra, ta, da, pf, gross;

    printf("Enter Basic Salary: ");
    scanf("%f", &salary);

    if(salary >= 5000)
    {
        hra = salary * 5 / 100;
        ta = salary * 6 / 100;
        da = salary * 4 / 100;
        pf = salary * 5 / 100;
    }
    else
    {
        hra = salary * 4 / 100;
        ta = salary * 5 / 100;
        da = salary * 3 / 100;
        pf = salary * 4 / 100;
    }

    gross = salary + hra + ta + da - pf;

    printf("\nHRA = %.2f", hra);
    printf("\nTA = %.2f", ta);
    printf("\nDA = %.2f", da);
    printf("\nPF = %.2f", pf);
    printf("\nGross Salary = %.2f", gross);

    return 0;
}
*/

//17.Input price and quantity of an item. If total purchase is greater than Rs.1000, calculate 15% discount otherwise 10%

/*
#include <stdio.h>

int main()
{
    float price, total, discount, payment;
    int quantity;

    printf("Enter Price: ");
    scanf("%f", &price);

    printf("Enter Quantity: ");
    scanf("%d", &quantity);

    total = price * quantity;

    if(total > 1000)
        discount = total * 15 / 100;
    else
        discount = total * 10 / 100;

    payment = total - discount;

    printf("\nTotal Purchase = Rs. %.2f", total);
    printf("\nDiscount = Rs. %.2f", discount);
    printf("\nFinal Payment = Rs. %.2f", payment);

    return 0;
}
*/

//18. nput year and find whether the year is leap year or not.

/*
#include <stdio.h>

int main()
{
    int year;

    printf("Enter Year: ");
    scanf("%d", &year);

    if(year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
        printf("Leap Year");
    else
        printf("Not a Leap Year");

    return 0;
}
*/

//19. Input two values and check whether the first number is divisible by second or not.

/*
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if(b == 0)
        printf("Division by zero is not possible");
    else if(a % b == 0)
        printf("First number is Divisible by Second");
    else
        printf("First number is Not Divisible by Second");

    return 0;
}
*/

//20. Input a character. If it is capital convert into small else convert into capital.

/*
#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if(ch >= 'A' && ch <= 'Z')
        printf("Lowercase = %c", ch + 32);
    else if(ch >= 'a' && ch <= 'z')
        printf("Uppercase = %c", ch - 32);
    else
        printf("Invalid Character");

    return 0;
}
*/

//21. Input one character from user and find out whether that character is vowel or not.

/*
#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if(ch == 'a' || ch == 'e' || ch == 'i' ||
       ch == 'o' || ch == 'u' ||
       ch == 'A' || ch == 'E' || ch == 'I' ||
       ch == 'O' || ch == 'U')
    {
        printf("Character is Vowel");
    }
    else
    {
        printf("Character is Not Vowel");
    }

    return 0;
}
*/

//22.Input one character and find out whether the character is in uppercase or lowercase.

/*
#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if(ch >= 'A' && ch <= 'Z')
        printf("Character is Uppercase");
    else if(ch >= 'a' && ch <= 'z')
        printf("Character is Lowercase");
    else
        printf("Character is Not an Alphabet");

    return 0;
}
*/

//23. Input Three Values from user and Find Maximum.
/*
#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if(a >= b && a >= c)
        printf("Maximum = %d", a);
    else if(b >= a && b >= c)
        printf("Maximum = %d", b);
    else
        printf("Maximum = %d", c);

    return 0;
}
*/

// Note:| Symbol | Meaning |
//|---|---|
 //| > | Greater Than |
//| < | Less Than |
//| >= | Greater Than or Equal |
//| <= | Less Than or Equal |
//| == | Equal To |
//| != | Not Equal |
//| % | Modulus (Remainder) |
//| && | Logical AND |
//| || | Logical OR |

//24. Input Three Values from user and Find Minimum.

/*
#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if(a <= b && a <= c)
        printf("Minimum = %d", a);
    else if(b <= a && b <= c)
        printf("Minimum = %d", b);
    else
        printf("Minimum = %d", c);

    return 0;
}
*/

//25. Input Roll Number and Marks of 5 Subjects and find out Total, Percentage, Result and Grade.

/*
#include <stdio.h>

int main()
{
    int roll, m1, m2, m3, m4, m5, total;
    float percentage;

    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    printf("Enter marks of 5 subjects: ");
    scanf("%d %d %d %d %d", &m1, &m2, &m3, &m4, &m5);

    total = m1 + m2 + m3 + m4 + m5;
    percentage = total / 5.0;

    printf("\nRoll Number = %d", roll);
    printf("\nTotal Marks = %d", total);
    printf("\nPercentage = %.2f%%", percentage);

    if(m1 < 33 || m2 < 33 || m3 < 33 || m4 < 33 || m5 < 33)
    {
        printf("\nResult = Fail");
        printf("\nGrade = F");
    }
    else
    {
        printf("\nResult = Pass");

        if(percentage >= 80)
            printf("\nGrade = A");
        else if(percentage >= 60)
            printf("\nGrade = B");
        else if(percentage >= 45)
            printf("\nGrade = C");
        else
            printf("\nGrade = D");
    }

    return 0;
}
*/

//26. Input day in number and print in text. For example, input 1 then output Monday.

/*
#include <stdio.h>

int main()
{
    int day;

    printf("Enter day number (1-7): ");
    scanf("%d", &day);

    switch(day)
    {
        case 1:
            printf("Monday");
            break;

        case 2:
            printf("Tuesday");
            break;

        case 3:
            printf("Wednesday");
            break;

        case 4:
            printf("Thursday");
            break;

        case 5:
            printf("Friday");
            break;

        case 6:
            printf("Saturday");
            break;

        case 7:
            printf("Sunday");
            break;

        default:
            printf("Invalid Day Number");
    }

    return 0;
}
*/

//27.input Month in number and print in text. For example, input 1 then output January.

/*
#include <stdio.h>

int main()
{
    int month;

    printf("Enter month number (1-12): ");
    scanf("%d", &month);

    switch(month)
    {
        case 1:
            printf("January");
            break;

        case 2:
            printf("February");
            break;

        case 3:
            printf("March");
            break;

        case 4:
            printf("April");
            break;

        case 5:
            printf("May");
            break;

        case 6:
            printf("June");
            break;

        case 7:
            printf("July");
            break;

        case 8:
            printf("August");
            break;

        case 9:
            printf("September");
            break;

        case 10:
            printf("October");
            break;

        case 11:
            printf("November");
            break;

        case 12:
            printf("December");
            break;

        default:
            printf("Invalid Month Number");
    }

    return 0;
}
*/

//28.Input number and check whether the number is positive, negative or zero.

/*
#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n > 0)
        printf("Number is Positive");
    else if(n < 0)
        printf("Number is Negative");
    else
        printf("Number is Zero");

    return 0;
}
*/

//29. Print 1 2 3 4 ... 10.

/*
#include <stdio.h>

int main()
{
    int i;

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", i);
    }

    return 0;
}
*/

//30. Print 2 4 6 ... 20.

/*
#include <stdio.h>

int main()
{
    int i;

    for(i = 2; i <= 20; i = i + 2)
    {
        printf("%d ", i);
    }

    return 0;
}
*/

//31. Print 1 3 5 7 ... N.

/*
#include <stdio.h>

int main()
{
    int i, n;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i = i + 2)
    {
        printf("%d ", i);
    }

    return 0;
}
*/

//32. Print 100 99 98 ... 90.

/*
#include <stdio.h>

int main()
{
    int i;

    for(i = 100; i >= 90; i--)
    {
        printf("%d ", i);
    }

    return 0;
}
*/

//33. Print 200 198 196 ... 180.

/*
#include <stdio.h>

int main()
{
    int i;

    for(i = 200; i >= 180; i = i - 2)
    {
        printf("%d ", i);
    }

    return 0;
}
*/

//34. Print Series 1 10 2 9 3 8 ... 10 1.

/*
#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1, j = 10; i <= 10; i++, j--)
    {
        printf("%d %d ", i, j);
    }

    return 0;
}
*/

//35. Print Series 1 10 2 9 3 8 ... 10 1
/*#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1, j = 10; i <= 10; i++, j--)
    {
        printf("%d %d ", i, j);
    }

    return 0;
}*/

//36.Multiplication Table of Input Number.

/*
#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}
*/

//37. Print Fibonacci Series 0 1 1 2 3 5 8 13 ... N

/*
#include <stdio.h>

int main()
{
    int n, a = 0, b = 1, c, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
*/

//38. Print First 10 Natural Numbers with Square and Cube.

/*
#include <stdio.h>

int main()
{
    int i;

    printf("Number\tSquare\tCube\n");

    for(i = 1; i <= 10; i++)
    {
        printf("%d\t%d\t%d\n", i, i*i, i*i*i);
    }

    return 0;
}
*/

//39. Accept 10 Numbers and Find Total.

/*
#include <stdio.h>

int main()
{
    int i, n, sum = 0;

    for(i = 1; i <= 10; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &n);

        sum = sum + n;
    }

    printf("Total = %d", sum);

    return 0;
}
*/

//40.Accept 10 Numbers and Find Total.

/*
#include <stdio.h>

int main()
{
    int i, n, sum = 0;

    for(i = 1; i <= 10; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &n);

        sum = sum + n;
    }

    printf("Total = %d", sum);

    return 0;
}
*/

//41. Calculate Power of X and Y.

/*
#include <stdio.h>

int main()
{
    int x, y, i;
    long long power = 1;

    printf("Enter X: ");
    scanf("%d", &x);

    printf("Enter Y: ");
    scanf("%d", &y);

    if(y < 0)
    {
        printf("Enter a non-negative power");
        return 0;
    }

    for(i = 1; i <= y; i++)
    {
        power = power * x;
    }

    printf("Power = %lld", power);

    return 0;
}
*/
//42.Find Sum of Digits.

/*
#include <stdio.h>

int main()
{
    int n, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
        n = -n;

    while(n > 0)
    {
        digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }

    printf("Sum of Digits = %d", sum);

    return 0;
}
*/

//43.Find Reverse of a Number.

/*
#include <stdio.h>

int main()
{
    int n, digit, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(n != 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    printf("Reverse = %d", reverse);

    return 0;
}
*/

//44. Check Palindrome Number.

/*
#include <stdio.h>

int main()
{
    int n, temp, digit, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while(n > 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    if(temp >= 0 && temp == reverse)
        printf("Number is Palindrome");
    else
        printf("Number is Not Palindrome");

    return 0;
}
*/

//45.Check Armstrong Number.

/*
#include <stdio.h>

int main()
{
    int n, temp, digit, count = 0;
    int sum = 0, i, power;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Not Armstrong Number");
        return 0;
    }

    temp = n;

    do
    {
        count++;
        temp = temp / 10;
    } while(temp != 0);

    temp = n;

    while(temp > 0)
    {
        digit = temp % 10;
        power = 1;

        for(i = 1; i <= count; i++)
            power = power * digit;

        sum = sum + power;
        temp = temp / 10;
    }

    if(sum == n)
        printf("Armstrong Number");
    else
        printf("Not Armstrong Number");

    return 0;
}
*/

//46. Check Prime Number.

/*
#include <stdio.h>

int main()
{
    int n, i, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(n % i == 0)
            count++;
    }

    if(n > 1 && count == 2)
        printf("Prime Number");
    else
        printf("Not Prime Number");

    return 0;
}
*/

//47. Find Prime Numbers Up to User Series.

/*
#include <stdio.h>

int main()
{
    int n, i, j, count;

    printf("Enter limit: ");
    scanf("%d", &n);

    printf("Prime Numbers: ");

    for(i = 2; i <= n; i++)
    {
        count = 0;

        for(j = 1; j <= i; j++)
        {
            if(i % j == 0)
                count++;
        }

        if(count == 2)
            printf("%d ", i);
    }

    return 0;
}
*/

//48.Find Armstrong Numbers Up to User Series.

/*
#include <stdio.h>

int main()
{
    int n, num, temp, digit;
    int count, sum, i, power;

    printf("Enter limit: ");
    scanf("%d", &n);

    printf("Armstrong Numbers: ");

    for(num = 0; num <= n; num++)
    {
        temp = num;
        count = 0;
        sum = 0;

        do
        {
            count++;
            temp = temp / 10;
        } while(temp != 0);

        temp = num;

        while(temp > 0)
        {
            digit = temp % 10;
            power = 1;

            for(i = 1; i <= count; i++)
                power = power * digit;

            sum = sum + power;
            temp = temp / 10;
        }

        if(sum == num)
            printf("%d ", num);
    }

    return 0;
}
*/

//49. Find Factorial of a Number.

/*
#include <stdio.h>

int main()
{
    int n, i;
    unsigned long long fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0 || n > 20)
    {
        printf("Enter number between 0 and 20");
        return 0;
    }

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    printf("Factorial = %llu", fact);

    return 0;
}
*/

//50. Number Increasing Pattern.

/*
#include <stdio.h>

int main()
{
    int i, j, n;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}
*/

//51. Same Number in Each Row.

/*
#include <stdio.h>

int main()
{
    int i, j, n;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", i);
        }
        printf("\n");
    }

    return 0;
}
*/

//52. ero and One Pattern.

/*
#include <stdio.h>

int main()
{
    int i, j, n;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            if((i + j) % 2 == 0)
                printf("1 ");
            else
                printf("0 ");
        }
        printf("\n");
    }

    return 0;
}
*/

//53. Print 1 in Every Position.

/*
#include <stdio.h>

int main()
{
    int i, j, n;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("1 ");
        }
        printf("\n");
    }

    return 0;
}
*/

//54. Continuous Number Pyramid.

/*
#include <stdio.h>

int main()
{
    int i, j, n, num = 1;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", num);
            num++;
        }
        printf("\n");
    }

    return 0;
}
*/

//55. Reverse Number Pattern.

/*
#include <stdio.h>

int main()
{
    int i, j, n;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = n; i >= 1; i--)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", i);
        }
        printf("\n");
    }

    return 0;
}
*/

//56.Increasing Number Pattern.

/*
#include <stdio.h>

int main()
{
    int i, j, n;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", i);
        }
        printf("\n");
    }

    return 0;
}
*/
 
//57.Vertical Number Pattern.

/*#include <stdio.h>

int main()
{
    int i, j, n;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", i);
        }
        printf("\n");
    }

    return 0;
}*/

//58.Write a program to find out addition of two values using UDF.

/*
#include <stdio.h>

int addition(int a, int b)
{
    return a + b;
}

int main()
{
    int x, y, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    result = addition(x, y);

    printf("Addition = %d", result);

    return 0;
}
*/

//59.Write a program to find out factorial of number using UDF.

/*
#include <stdio.h>

int factorial(int n)
{
    int i;
    int fact = 1;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0 || n > 12)
    {
        printf("Enter number between 0 and 12");
    }
    else
    {
        result = factorial(n);
        printf("Factorial = %d", result);
    }

    return 0;
}
*/

//60.Write a program to find out reverse of number using UDF.

/*
#include <stdio.h>

int reverse(int n)
{
    int digit, rev = 0;

    while(n != 0)
    {
        digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    return rev;
}

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    result = reverse(n);

    printf("Reverse = %d", result);

    return 0;
}
*/

//61.Write a program to find out Sum of digits using UDF.

/*
#include <stdio.h>

int sumDigits(int n)
{
    int digit, sum = 0;

    if(n < 0)
        n = -n;

    while(n > 0)
    {
        digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }

    return sum;
}

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    result = sumDigits(n);

    printf("Sum of Digits = %d", result);

    return 0;
}
*/

//62. Write a program to find out Number is Palindrome or not using UDF.

/*
#include <stdio.h>

int palindrome(int n)
{
    int temp, digit, rev = 0;

    if(n < 0)
        return 0;

    temp = n;

    while(n > 0)
    {
        digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    return temp == rev;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(palindrome(n))
        printf("Palindrome Number");
    else
        printf("Not Palindrome Number");

    return 0;
}
*/

//63.Write a program to find out Number is Armstrong or not using UDF.

/*
#include <stdio.h>

int armstrong(int n)
{
    int temp, digit, count = 0;
    int sum = 0, i, power;

    if(n < 0)
        return 0;

    temp = n;

    do
    {
        count++;
        temp = temp / 10;
    }
    while(temp != 0);

    temp = n;

    while(temp > 0)
    {
        digit = temp % 10;
        power = 1;

        for(i = 1; i <= count; i++)
            power = power * digit;

        sum = sum + power;
        temp = temp / 10;
    }

    return sum == n;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(armstrong(n))
        printf("Armstrong Number");
    else
        printf("Not Armstrong Number");

    return 0;
}
*/

//64.Write a program to find out Number is Prime or not using UDF.

/*
#include <stdio.h>

int prime(int n)
{
    int i;

    if(n <= 1)
        return 0;

    for(i = 2; i < n; i++)
    {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(prime(n))
        printf("Prime Number");
    else
        printf("Not Prime Number");

    return 0;
}
*/

//65.Write a program to find out Fibonacci series up to user input using UDF.

/*
#include <stdio.h>

void fibonacci(int n)
{
    int a = 0, b = 1, c, i;

    for(i = 1; i <= n; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }
}

int main()
{
    int n;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    fibonacci(n);

    return 0;
}
*/

//66.Write a program to find out area of rectangle using UDF.

/*
#include <stdio.h>

float rectangle(float length, float breadth)
{
    return length * breadth;
}

int main()
{
    float l, b, area;

    printf("Enter length: ");
    scanf("%f", &l);

    printf("Enter breadth: ");
    scanf("%f", &b);

    area = rectangle(l, b);

    printf("Area of Rectangle = %.2f", area);

    return 0;
}
*/

//67.Write a program to find out area of circle using UDF.

/*
#include <stdio.h>

float circle(float r)
{
    return 3.14 * r * r;
}

int main()
{
    float radius, area;

    printf("Enter radius: ");
    scanf("%f", &radius);

    area = circle(radius);

    printf("Area of Circle = %.2f", area);

    return 0;
}
*/

// THANK YOU 

