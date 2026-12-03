/*
    Program: Display Escape Sequences

    Escape Sequences Used:

    \n  - New Line
    \t  - Horizontal Tab
    \"  - Double Quote
    \\  - Backslash
*/

#include <stdio.h>

int main()
{
    printf("Escape Sequences Demo\n");
    printf("---------------------\n\n");

    // \n moves the cursor to the next line
    printf("Using New Line (\\n)\n");
    printf("Hello\nWorld\n\n");

    // \t adds horizontal spacing
    printf("Using Tab (\\t)\n");
    printf("Name\tAge\n");
    printf("Aria\t20\n\n");

    // \" prints double quotes
    printf("Using Double Quotes (\\\")\n");
    printf("\"Welcome to C Programming\"\n\n");

    // \\ prints a backslash
    printf("Using Backslash (\\\\)\n");
    printf("C:\\Program Files\\CodeBlocks\n");

    return 0;
}