/* Task description:
The results of a running competition are shown in the table below.
Index	Name	Birthdate	Rank

0	Am, Erica	1984. 05. 06.	1
1	Abnorm, Al	1982. 09. 30.	3
2	Pri, Mary	1988. 08. 25.	2
3	Duck, Ling	1979. 06. 10.	5
4	Mac, Donald	1992. 04. 05.	4

Find an unfinished program below that contains the appropriate types and the above data in an array. Complete the program, step-by-step, according to the comments.

*/

#include <stdio.h>
#include <string.h>
typedef struct Date
{ // Create a struct definition, not an instance, it is a type. With typedef we give it a new name (struct Date-->Date
    int year, month, day;
} Date;

typedef struct Competitor
{
    char name[31];
    Date birth; // Here we use our fresh type: Date!
    int rank;
} Competitor;

void Date_print(Date d); // Here we declare that there is a function
// that "eats" Date and do not return (poos) anything. You need to write a function at the bottom!

Competitor Competitor_read(); // This function will read data from user store in a stucture
// and return with the new element (to be put into the array later)

void Competitor_print(Competitor c);

int main()
{
    Competitor competitors[6] = {
        // It is an array of Competitor, like array of int!
        // Please note that the individual competitors are not variables,
        // there are no variable name for them, these exists only in the array!
        // 6 competitor to be able to add one more!
        {"Am, Erica", {1984, 5, 6}, 1},
        {"Abnorm, Al", {1982, 9, 30}, 3},
        {"Pri, Mary", {1988, 8, 25}, 2},
        {"Duck, Ling", {1979, 6, 10}, 5},
        {"Mac, Donald", {1992, 4, 5}, 4},
    };
    /* name of competitor 0 - printf %s */
    printf("%s",competitors[0].name);

    /* rank of competitor 2 */
    printf("\n%d",competitors[2].rank);

    /* birth date of competitor 4, use the given function */
    printf("\n");
    Date_print(competitors[4].birth);

    /* the first letter of the name of competitor 1 (a string is an array of characters) */
    printf("\n%c",competitors[1].name[0]);

    /* is competitor 1 among the best three? yes/no, may use ?: operator */
    //condition ? expression_if_true : expression_if_false;
    competitors[1].rank<=3 ? printf("\nYes.") : printf("\nNo");
    printf("%s", competitors[1].rank<=3 ? "\nyes":"\nno");

    /* is competitor 4 faster than competitor 3? */
    printf("%s", competitors[4].rank<competitors[3].rank ? "\nyes":"\nno");

    /* was competitor 1 born in the same year as competitor 2? */
    printf("%s", competitors[1].birth.year==competitors[2].birth.year?"\nyes":"\nno");

    /* complete the Competitor_print() function,
       then print all data of competitor 1 */
    printf("\n");
    Competitor_print(competitors[1]);
    /* Check if Abnorm, Al was competeing (using strcmp())*/
    int competed=0;
    for (int i = 0; i < 5; i++)
    {
        if (strcmp("Abnorm, Al",competitors[i].name)==0)
        {
            competed=1;
        }
    }
    printf("%s",competed==1?"\ncompeted":"\ndidn't compete");

    /* Create a function to add a new competitor according to user's input (using scanf)*/

    /*Add a new competitor as 6th element (index 5)*/
    competitors[5]=Competitor_read();

    /* at last print all data of all competitors. */
    for (int i = 0; i < 6; i++)
    {
        Competitor_print(competitors[i]);
    }
    

    return 0;
}
void Date_print(Date d)
{
    printf("%02d.%02d.%d",d.month,d.day,d.year);
}

void Competitor_print(Competitor c)
{
    printf("Name: %s",c.name);
    printf("\nBirth date: ");
    Date_print(c.birth);
    printf("\nRank: %d",c.rank);
    printf("\n\n");
}

Competitor Competitor_read()
{
    /* prompt the user the give details of a new competitor, create the new competitor and return with that!*/
    
    Competitor new;
    printf("\nNew competitor:");
    printf("\nName: ");
    scanf("%s",new.name);
    printf("Birth date: ");
    printf("\n Year: ");
    scanf("%d",&new.birth.year);
    printf(" Month: ");
    scanf("%d", &new.birth.month);
    printf(" Day: ");
    scanf("%d", &new.birth.day);
    printf("Rank: ");
    scanf("%d",&new.rank);
    return new;
}