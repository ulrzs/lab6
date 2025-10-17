/*
Write a program, that reads two strings from the user, each contains max. 30 valid characters.

    Declare two character arrays of 31 call them str1 and str2
    Use scanf() with %s to read into the string
    Use the following snippet to write out all characters and codes in the array:

extend the program with the following:

    Determine and print out the length of str1 (strlen)
    Compare str1 and str2, print out the result! (strcmp)
    Copy the content of str1 to str 2 (strcpy), compare them again!
    Concatenate str1 and str2 (strcat). Modify the sizes to avoid overindexing!
    Print the concatenated string!
*/

#include <stdio.h>
#include <string.h>
int main()
{
    char str1[31], str2[31];
    printf("1.:");
    scanf("%s", str1);
    printf("2.:");
    scanf("%s", str2);
    // read from user here
    for (int i = 0; i < 31; i++)
    {
        printf("%dth letter='%c', code=%d\n", i, str1[i], str1[i]);
    }
    for (int i = 0; i < 31; i++)
    {
        printf("%dth letter='%c', code=%d\n", i, str2[i], str2[i]);
    }

    printf("\nlength: %d",(int)strlen(str1));
    printf("\ncompare: %d",strcmp(str1,str2));
    strcpy(str2,str1);
    printf("\ncopy,compare: %d",strcmp(str1,str2));
    
    char twostrings[62];
    strcat(twostrings,str1);
    strcat(twostrings,str2);
    printf("\nConc: %s",twostrings);

    return 0;
}
