#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    char text[] =
        "My day begins early, and my dog waits by the door. I pack my bag, grab my coat, and walk with my friend Mia to the bus stop.\n"
        "She laughs at my jokes, but MY teacher does not! Oh my! Yesterday my class read a mystery about an army of ants, and I told everyone about my family.\n"
        "Is my story true? Ask my grandmother, my uncle, or my neighbor. I made this lunch myself, and my sandwich is the best one in school.\n"
        "My secret? Smile, keep my promise, and share my snacks. Oh my, tomorrow my brother comes too!";

    char copy[sizeof(text)];
    int length = (int)strlen(text);
    int count = 0;

    strcpy(copy, text);

    char *tok = strtok(copy, " ,.!?;\n\r\t");
    while (tok != NULL)
    {
        if (strlen(tok) == 2 &&
            tolower((unsigned char)tok[0]) == 'm' &&
            tolower((unsigned char)tok[1]) == 'y')
        {
            count++;
        }

        tok = strtok(NULL, " ,.!?;\n\r\t");
    }

    printf("Length: %d\n", length);
    printf("Count: %d\n", count);

    return 0;
}