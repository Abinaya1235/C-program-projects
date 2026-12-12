

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void otp(int attempt)
{
    int code, enter, pass;
    if (attempt == 3)
    {
        printf("\nMaximum attempts reached!");
        printf("\nPlease wait and try again later.");
        return;
    }
    code = 1000 + rand() % 9000;
    printf("\nGenerated OTP: %d", code);
    printf("\nEnter OTP: ");
    scanf("%d", &enter);
    if (enter == code)
    {
        printf("\nOTP verified successfully!");
        printf("\nEnter new password: ");
        scanf("%d", &pass);
        printf("\nPassword reset successfully!");
    }
    else
    {
        printf("\nWrong OTP!");
        otp(attempt + 1);
    }
}
int main()
{
    int phno;
    srand(time(0));
    printf("Enter phone number: ");
    scanf("%d", &phno);
    printf("\nOTP sent to %d", phno);
    otp(0);
    return 0;
}
