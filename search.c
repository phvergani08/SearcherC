#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
void error(int identifier)
{
    switch (identifier)
    {
        case 1:
            printf("Too few arguments.");
            system("clear");
            break;
        case 2:
            printf("Too much arguments.");
            system("clear");
            break;
    }
}

int main()
{
    /*Search Layout*/
    char userSearch[500];
    printf("What do you want to search?\n\n");
    fgets(userSearch, sizeof(userSearch), stdin);

    //for (int j = 0; j < strlen(userSearch); j++)
    //{
    //    printf("%c\n", userSearch[j]);
    //}

       /*changing spaces for +*/
    for (int i = 0; i < strlen(userSearch); i++)
    {
        if (userSearch[i] == ' ')
        {
            userSearch[i] = '+';
        }
    }

    // Final search
    printf("https://www.google.com/search?q=%s", userSearch);


}