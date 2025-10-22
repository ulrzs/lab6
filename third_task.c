/* Task description:
Please visit the homepage for visual information!!!
Let us define a Point type to store two-dimensional coordinates (x, y)!
Write the following functions operating on this data type:

    dist(): calculates the distance between the two points received
    (using the Pythagorean theorem)
    equal(): checks if to points are equal or not
    read(): reads a point from the keyboard and returns it

  In the main, define two points, and test all these functions.
  When all tests are passed, solve the following task by utilizing
  the structure and functions defined above:

  A farmer wants to surround his land with a wire fence.
  Write a program to compute how much fence is required!
  The program asks the farmer to enter the coordinates of the corner points of the fence,
  calculates the distances, and sums them up. Repeat these steps as long as
  the new coordinates are not equal to the first one (hence, till we return to the starting point).

  It is recommended to store the starting point in a separate variable.
  After that, two more point variables are needed to calculate the length of a fence segment:
  one of them stores the current point, and the other the previous one.

*/

#include <stdio.h>
#include <math.h>

typedef struct{
  float x,y;
} Point;

float dist(Point p1, Point p2){
  return sqrt((p1.x-p2.x)*(p1.x-p2.x)+(p1.y-p2.y)*(p1.y-p2.y));
}

int equal(Point p1, Point p2){
  if (p1.x==p2.x && p1.y==p2.y)
  {
    return 1;
  }
  else return 0;
  
}

Point read(){
  Point new;
  printf("x,y: ");
  scanf("%f,%f",&new.x,&new.y);
  return new;
}

int main()
{
  float sum=0;
  printf("Enter the coordinates of the corner points of the fence!\n");
  Point p1,p2;
  Point pstarting=read();
  p1=pstarting;
 
  do
  {
    p2=read();
    sum+=dist(p1,p2);
    printf("Cumulative distance: %g\n",sum);
    p1=p2;
  } while (equal(pstarting,p2)==0);

  printf("Required fence: %f",sum);
  

  return 0;
}
