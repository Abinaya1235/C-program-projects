
#include <stdio.h>
#include <unistd.h>

int main()
{
    int default_pass = 123;
    int user_pass = 0;
    int count = 3;

    while (1)
    {
        printf("Enter password: ");
        scanf("%d", &user_pass);

        if (user_pass == default_pass)
        {
            printf("Unlocked!\n");
            break;
        }
        else
        {
            count--;

            if (count == 0)
            {
                printf("Maximum attempts reached!\n");
                printf("Wait for 3 seconds to retry again...\n");

                sleep(3);

                count = 3;
            }
            else
            {
                printf("Wrong password! %d attempts left.\n", count);
            }
        }
    }

    return 0;
}
