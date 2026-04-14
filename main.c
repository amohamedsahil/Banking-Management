#include <stdio.h>
int total = 0;
char acountnumber[15];
char username[20];

int menu()
{
    int option;
    printf("\n");
    printf("option 1 create account\n");
    printf("option 2 widrow amount\n");
    printf("option 3 deposit amount\n");
    printf("option 4 check balence\n");
    printf("option 5 exit your acount\n");

    printf("plese enter your option : ");
    scanf("%d", &option);

    return option;
}
int createacount()
{
    int count = 0;
    int deposit_amount=0;
    printf("plese enter your name : ");
    scanf("%s", &username);

    for (int i = 0; username[i] != NULL; i++)
    {
        if (username[i] <= 'z' && username[i] >= 'a')
        {
            // printf("your name is successfully \n");
            // printf("%s", username);
        }
        else
        {
            printf("invalid your number \n");
            break;
        }
    }

    printf("plese enter your acount number : ");
    scanf("%s", &acountnumber);
    for (int i = 0; acountnumber[i] != NULL; i++)
    {
        count++;
    }

    if (count == 11)
    {
        printf("success your acount number \n");
        printf("%s\n", acountnumber);
    }
    else
    {
        printf("invalid your acount number \n");
    }

    printf("Please deposit 500 rupess minimum : ");
    scanf("%d",&deposit_amount);
    if(deposit_amount<500){
        printf("Please enter amount minimum 500");
    }
    else{
        total+=deposit_amount;
    }
}
int diposet_amount()
{
    int x;
    printf("plese enter your diposit amount : ");
    scanf("%d", &x);
    total += x;

    printf("your amount %d : ", total);
}
int widrow_amount()
{
    int y;
    printf("plese enter your amonut : ");
    scanf("%d", &y);
    total -= y;
    printf("%d", total);
}
int chek_balence()
{
    printf("You Current account balance is : %d", total);
}
int main()
{
    int op;

    while (1)
    {
        op = menu();

        if (op == 1)
            createacount();
        else if (op == 2)
            widrow_amount();
        else if (op == 3)
            diposet_amount();
        else if (op == 4)
            chek_balence();
        else if (op == 5)
            break;
        else
            printf("Your Option is Invalid");
    }
}