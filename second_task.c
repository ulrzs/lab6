/* Task description:
Write a program to store the parameters of a circle on a 2D plane:
the x and y coordinates of the center point and r, the radius.
All three parameters are real (floating point) numbers.

    >Define a type to store the parameters of a circle.
    >Write a function that receives the parameters of two circles as function parameters,
    and returns whether the two circles overlap or not. (Two circles overlap if the distance between their center points
    - computed by the Pythagorean theorem - is less than the sum of their radius.)
    >Write a function that asks the user to enter the parameters of a circle, creates the circle, and returns it.
    >Expand the type definition and the functions to a program that reads the data of two circles,
    decides if they overlap, and displays a message accordingly.
*/

#include <stdio.h>
#include <math.h>
typedef struct
{
    float r;
    float x, y;
} circle;

int overlap(circle c1, circle c2)
{
    float d = sqrt((c1.x - c2.x) * (c1.x - c2.x) + (c1.y - c2.y) * (c1.y - c2.y));
    if (d < (c1.r + c2.r))
    {
        return 1;
    }
    else
        return 0;
}

circle circle_read()
{
    circle new;
    printf("Enter parameters of circle!\nRadius: ");
    scanf("%f", &new.r);
    printf("x-coord.: ");
    scanf("%f", &new.x);
    printf("y-coord.: ");
    scanf("%f", &new.y);
    return new;
}

int main()
{
    printf("Circle 1: \n");
    circle c1 = circle_read();
    printf("\nCircle 2: \n");
    circle c2 = circle_read();
    if (overlap(c1, c2))
    {
        printf("The circles overlap.");
    }
    else
        printf("The circles don't overlap.");

    return 0;
}
