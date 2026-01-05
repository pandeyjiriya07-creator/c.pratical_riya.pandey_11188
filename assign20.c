#include <stdio.h>
#include <string.h>

int main()
{
    char s1[20] = "Hello";
    char s2[20] = "World";

    printf("Length: %lu\n", strlen(s1));
    strcpy(s2, s1);
    strcat(s1, " C");
    printf("Concatenated: %s\n", s1);

    if(strcmp(s1, s2) == 0)
        printf("Strings equal");
    else
        printf("Strings not equal");

    return 0;
}
