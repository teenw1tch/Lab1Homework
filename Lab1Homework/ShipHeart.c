#include <stdio.h>

void ship() 
{

    printf("            |\\\n");
    printf("            | \\\n");
    printf("            |  \\\n");
    printf("            |   \\\n");
    printf("            |____\\\n");
    printf("            |     \n");
    printf("   _________|_____\n");
    printf("  /               \\\n");
    printf(" /_________________\\\n");
    printf("   ~   ~   ~   ~   \n");

}

void heart() 
{

    printf("         \n");
    printf(" **      ** \n");
    printf("****** ******\n");
    printf("   ******* \n");
    printf("    *****  \n");
    printf("     ***   \n");
    printf("     ***    \n");
    printf("      *      \n");

}

int main() 
{

    ship();  
    printf("\n\n"); 
    heart();  

    getchar(); 
    return 0;

}