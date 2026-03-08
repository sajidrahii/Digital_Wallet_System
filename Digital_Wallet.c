#include<stdio.h>
#include<stdlib.h>

struct Wallet1
{
    char name[20];
    int id , pin , balance;
};

struct Wallet2
{
    char name[20];
    int id , pin , balance;
};

void createFile1()
{
    FILE *file = fopen("user1.txt" , "w");
    FILE *file2 = fopen("info1.txt" , "w");

    if(file == NULL || file2 == NULL)
    {
        printf("Failed creating a file!!!");
        exit(1);
    }

    printf("\t\n-------------------------------\n\t");
    printf("\t\n---File created successfully---\n\t");
    printf("\t\n-------------------------------\n\t");

    fclose(file);
    fclose(file2);
}

void createFile2()
{
    FILE *file = fopen("user2.txt" , "w");
    FILE *file2 = fopen("info2.txt" , "w");

    if(file == NULL || file2 == NULL)
    {
        printf("Failed creating a file!!!");
        exit(1);
    }

    printf("\t\n-------------------------------\n\t");
    printf("\t\n---File created successfully---\n\t");
    printf("\t\n-------------------------------\n\t");

    fclose(file);
    fclose(file2);
}

void adduserinfo1()
{

    FILE *file = fopen("user1.txt" , "a");
    FILE *file2 = fopen("info1.txt" , "a");

    if(file == NULL || file2 == NULL)
    {
        printf("Failed creating a file!!!");
        exit(1);
    }

    struct Wallet1 user1;

    printf("Enter User ID: ");
    scanf("%d" , &user1.id);

    printf("Enter User PIN: ");
    scanf("%d" , &user1.pin);

    user1.balance = 0;

    printf("Enter User name: ");;
    getchar();
    fgets(user1.name , sizeof(user1.name) , stdin);

    fprintf(file , "%d %s" , user1.id , user1.name);
    fprintf(file2 , "%d %d %d" , user1.id , user1.pin , user1.balance);

    printf("\t\n-----------------------------------------\n\t");
    printf("\t\n---User account created successfully---\n\t");
    printf("\t\n-----------------------------------------\n\t");

    fclose(file);
    fclose(file2);
}

void adduserinfo2()
{

    FILE *file = fopen("user2.txt" , "a");
    FILE *file2 = fopen("info2.txt" , "a");

    if(file == NULL || file2 == NULL)
    {
        printf("Failed creating a file!!!");
        exit(1);
    }

    struct Wallet2 user2;

    printf("Enter User ID: ");
    scanf("%d" , &user2.id);

    printf("Enter User PIN: ");
    scanf("%d" , &user2.pin);

    user2.balance = 0;

    printf("Enter User name: ");;
    getchar();
    fgets(user2.name , sizeof(user2.name) , stdin);

    fprintf(file , "%d %s" , user2.id , user2.name);
    fprintf(file2 , "%d %d %d" , user2.id , user2.pin , user2.balance);

    printf("\t\n-----------------------------------------\n\t");
    printf("\t\n---User account created successfully---\n\t");
    printf("\t\n-----------------------------------------\n\t");

    fclose(file);
    fclose(file2);
}

void displayUser1()
{

    FILE *file = fopen("user1.txt" , "r");

        if(file == NULL)
            {
                printf("Failed creating a file!!!");
                exit(1);
            }

        struct Wallet1 user1;

        printf("\n---------------------\n\n");
        printf("User information: \n");

        while(fscanf(file , "%d %[^\n]" , &user1.id , user1.name) != EOF)
            {

                printf("\nID: %d , Name: %s\n" , user1.id , user1.name);
                printf("\n---------------------\n");
            }

    fclose(file);

}

void displayUser2()
{

    FILE *file = fopen("user2.txt" , "r");

        if(file == NULL)
            {
                printf("Failed creating a file!!!");
                exit(1);
            }

        struct Wallet2 user2;

        printf("\n---------------------\n\n");
        printf("User information: \n");

        while(fscanf(file , "%d %[^\n]" , &user2.id , user2.name) != EOF)
            {
                printf("\nID: %d , Name: %s\n" , user2.id , user2.name);
                printf("\n---------------------\n");
            }

    fclose(file);

}

void checkbalance1()
{
    FILE *file2 = fopen("info1.txt" , "r");

    if(file2 == NULL)
    {
        printf("Failed creating a file!!!");
        exit(1);
    }

    int PIN_CB;
    printf("Enter your PIN: ");
    scanf("%d" , &PIN_CB);

    struct Wallet1 user1;


    fscanf(file2 , "%d %d %d" , &user1.id , &user1.pin , &user1.balance);
    {
        if(user1.pin == PIN_CB)
        {
            printf("\n----------------------------\n");
            printf("\n---Balance is = %d tk---\n" , user1.balance);
            printf("\n----------------------------\n");
        }
        else
        {
            printf("\n----------------------------\n");
            printf("\t\n!!!WRONG PIN!!!\n\t");
            printf("\n----------------------------\n");
        }
    }

    fclose(file2);
}

void checkbalance2()
{
    FILE *file2 = fopen("info2.txt" , "r");

    if(file2 == NULL)
    {
        printf("Failed creating a file!!!");
        exit(1);
    }

    int PIN_CB;
    printf("Enter your PIN: ");
    scanf("%d" , &PIN_CB);

    struct Wallet2 user2;


    fscanf(file2 , "%d %d %d" , &user2.id , &user2.pin , &user2.balance);
    {
        if(user2.pin == PIN_CB)
        {
            printf("\n----------------------------\n");
            printf("\n---Balance is = %d tk---\n" , user2.balance);
            printf("\n----------------------------\n");
        }
        else
        {
            printf("\n----------------------------\n");
            printf("\t\n!!!WRONG PIN!!!\n\t");
            printf("\n----------------------------\n");
        }
    }

    fclose(file2);
}

void addmoney1()
{
    int amount;
    printf("Enter amount: ");
    scanf("%d" , &amount);

    FILE *file1 = fopen("info1.txt" , "r");
    FILE *tempfile = fopen("temp.txt" , "w");

    if (file1 == NULL || tempfile == NULL)
    {
        printf("Error opening files for addmoney\n");
        exit(1);
    }

    int tempPIN_AM;
    printf("Enter your PIN: ");
    scanf("%d" , &tempPIN_AM);


    struct Wallet1 user1;

    fscanf(file1 , "%d %d %d" , &user1.id , &user1.pin , &user1.balance);
    {
        if(user1.pin == tempPIN_AM)
        {
            int cardPIN;
            printf("Enter the card PIN: ");
            scanf("%d" , &cardPIN);

            if(cardPIN == 4321)
            {
                user1.balance = user1.balance + amount;
                printf("--------------------------------------------------");
                printf("\n---%d tk added to your account successfully---\n" , amount);
                printf("\n---New balance is %d tk---\n" , user1.balance);
                printf("--------------------------------------------------");
            }
            else
            {
                printf("\n----------------------------\n");
                printf("\t\n!!!WRONG PIN!!!\n\t");
                printf("\n----------------------------\n");
            }
        }
        else
        {
            printf("\n----------------------------\n");
            printf("\t\n!!!WRONG PIN!!!\n\t");
            printf("\n----------------------------\n");
        }

        fprintf(tempfile , "%d %d %d" , user1.id , user1.pin , user1.balance);
    }

    fclose(file1);
    fclose(tempfile);

    remove("info1.txt");
    rename("temp.txt" , "info1.txt");

}

void addmoney2()
{
    int amount;
    printf("Enter amount: ");
    scanf("%d" , &amount);

    FILE *file2 = fopen("info2.txt" , "r");
    FILE *tempfile = fopen("temp.txt" , "w");

    if (file2 == NULL || tempfile == NULL)
    {
        printf("Error opening files for addmoney\n");
        exit(1);
    }

    int tempPIN_AM;
    printf("Enter your PIN: ");
    scanf("%d" , &tempPIN_AM);


    struct Wallet2 user2;

    fscanf(file2 , "%d %d %d" , &user2.id , &user2.pin , &user2.balance);
    {
        if(user2.pin == tempPIN_AM)
        {
            int cardPIN;
            printf("Enter the card PIN: ");
            scanf("%d" , &cardPIN);

            if(cardPIN == 4321)
            {
                user2.balance = user2.balance + amount;
                printf("--------------------------------------------------");
                printf("\n---%d tk added to your account successfully---\n" , amount);
                printf("\n---New balance is %d tk---\n" , user2.balance);
                printf("--------------------------------------------------");
            }
            else
            {
                printf("\n----------------------------\n");
                printf("\t\n!!!WRONG PIN!!!\n\t");
                printf("\n----------------------------\n");
            }
        }
        else
        {
            printf("\n----------------------------\n");
            printf("\t\n!!!WRONG PIN!!!\n\t");
            printf("\n----------------------------\n");
        }

        fprintf(tempfile , "%d %d %d" , user2.id , user2.pin , user2.balance);
    }

    fclose(file2);
    fclose(tempfile);

    remove("info2.txt");
    rename("temp.txt" , "info2.txt");
}

void sendmoney1()
{
    int amount , number;

    printf("Enter the number: ");
    scanf("%d" , &number);

    printf("Enter amount: ");
    scanf("%d" , &amount);

    FILE *file2 = fopen("info1.txt" , "r");
    FILE *tempfile = fopen("temp.txt" , "w");

    if (file2 == NULL || tempfile == NULL)
    {
        printf("Error opening files for addmoney\n");
        exit(1);
    }

    int PIN_SM;
    printf("Enter your PIN: ");
    scanf("%d" , &PIN_SM);


    struct Wallet1 user1;

    fscanf(file2 , "%d %d %d" , &user1.id , &user1.pin , &user1.balance);
    {
        if(user1.pin == PIN_SM)
            {
                if(user1.balance >= amount)
                {
                    user1.balance = user1.balance - amount;
                    printf("-----------------------------------");
                    printf("\n----%d tk sent successfully----\n" , amount);
                    printf("\n----New balance is %d---\n" , user1.balance);
                    printf("-----------------------------------");
                }
                else
                {
                    printf("\n----------------------------\n");
                    printf("\n---Not enough money!---\n");
                    printf("\n----------------------------\n");
                }
            }
        else
            {
                printf("\n----------------------------\n");
                printf("\t\n!!!WRONG PIN!!!\n\t");
                printf("\n----------------------------\n");
            }

        fprintf(tempfile , "%d %d %d" , user1.id , user1.pin , user1.balance);
    }

    fclose(file2);
    fclose(tempfile);

    remove("info1.txt");
    rename("temp.txt" , "info1.txt");

}

void sendmoney2()
{
    int amount , number;

    printf("Enter the number: ");
    scanf("%d" , &number);

    printf("Enter amount: ");
    scanf("%d" , &amount);

    FILE *file2 = fopen("info2.txt" , "r");
    FILE *tempfile = fopen("temp.txt" , "w");

    if (file2 == NULL || tempfile == NULL)
    {
        printf("Error opening files for addmoney\n");
        exit(1);
    }

    int PIN_SM;
    printf("Enter your PIN: ");
    scanf("%d" , &PIN_SM);


    struct Wallet2 user2;

    fscanf(file2 , "%d %d %d" , &user2.id , &user2.pin , &user2.balance);
    {
        if(user2.pin == PIN_SM)
            {
                if(user2.balance >= amount)
                {
                    user2.balance = user2.balance - amount;
                    printf("-----------------------------------");
                    printf("\n----%d tk sent successfully----\n" , amount);
                    printf("\n---New balance is %d---\n" , user2.balance);
                    printf("-----------------------------------");
                }
                else
                {
                    printf("\n----------------------------\n");
                    printf("\n---Not enough money!---\n");
                    printf("\n----------------------------\n");
                }
            }
        else
            {
                printf("\n----------------------------\n");
                printf("\t\n!!!WRONG PIN!!!\n\t");
                printf("\n----------------------------\n");
            }

        fprintf(tempfile , "%d %d %d" , user2.id , user2.pin , user2.balance);
    }

    fclose(file2);
    fclose(tempfile);

    remove("info2.txt");
    rename("temp.txt" , "info2.txt");

}

void change_pin1()
{
        int old_pin1;
        printf("Enter OLD PIN: ");
        scanf("%d" , &old_pin1);

        int new_pin1;
        printf("Enter NEW PIN: ");
        scanf("%d" , &new_pin1);

        FILE *file2 = fopen("info1.txt" , "r");
        FILE *tempfile = fopen("temp.txt" , "w");

        if (file2 == NULL || tempfile == NULL)
        {
            printf("Error opening files for addmoney\n");
            exit(1);
        }

        struct Wallet1 user1;

        fscanf(file2 , "%d %d %d" , &user1.id , &user1.pin , &user1.balance);
        {
            if(user1.pin == old_pin1)
            {
                user1.pin = new_pin1;
                printf("\n---------------------------------------\n");
                printf("\n---Your PIN was changed successfully---\n");
                printf("\n---------------------------------------\n");
            }
            else
            {
                printf("\n----------------------------\n");
                printf("\t\n!!!WRONG PIN!!!\n\t");
                printf("\n----------------------------\n");
            }

            fprintf(tempfile , "%d %d %d" , user1.id , user1.pin , user1.balance);
        }

        fclose(file2);
        fclose(tempfile);

        remove("info1.txt");
        rename("temp.txt" , "info1.txt");
}

void change_pin2()
{
        int old_pin2;
        printf("Enter OLD PIN: ");
        scanf("%d" , &old_pin2);

        int new_pin2;
        printf("Enter NEW PIN: ");
        scanf("%d" , &new_pin2);

        FILE *file2 = fopen("info2.txt" , "r");
        FILE *tempfile = fopen("temp.txt" , "w");

        if (file2 == NULL || tempfile == NULL)
        {
            printf("Error opening files for addmoney\n");
            exit(1);
        }

        struct Wallet2 user2;

        fscanf(file2 , "%d %d %d" , &user2.id , &user2.pin , &user2.balance);
        {
            if(user2.pin == old_pin2)
            {
                user2.pin = new_pin2;
                printf("\n---------------------------------------\n");
                printf("\n---Your PIN was changed successfully---\n");
                printf("\n---------------------------------------\n");
            }
            else
            {
                printf("\n----------------------------\n");
                printf("\t\n!!!WRONG PIN!!!\n\t");
                printf("\n----------------------------\n");
            }

            fprintf(tempfile , "%d %d %d" , user2.id , user2.pin , user2.balance);
        }

        fclose(file2);
        fclose(tempfile);

        remove("info2.txt");
        rename("temp.txt" , "info2.txt");
}

void change_username1()
{
    FILE *file1 = fopen("user1.txt" , "r");
    FILE *tempfile = fopen("temp.txt" , "w");

    if(file1 == NULL || tempfile == NULL)
    {
        printf("Failed creating a file!!!");
        exit(1);
    }

    int target_id;
    printf("Enter the ID of the user to update: ");
    scanf("%d", &target_id);

    struct Wallet1 user1;
    while(fscanf(file1 , "%d %[^\n]" , &user1.id , user1.name) != EOF)
    {
        if(user1.id == target_id)
        {
            printf("Enter new user name: ");
            getchar();
            fgets(user1.name , sizeof(user1.name) , stdin);
        }
        fprintf(tempfile , "%d %s" , user1.id , user1.name);
    }

    fclose(file1);
    fclose(tempfile);

    remove("user1.txt");
    rename("temp.txt" , "user1.txt");

    printf("\n---------------------------------------\n");
    printf("\n---Username was changed successfully---\n");
    printf("\n---------------------------------------\n");
}

void change_username2()
{
    FILE *file2 = fopen("user2.txt" , "r");
    FILE *tempfile = fopen("temp.txt" , "w");

    if(file2 == NULL || tempfile == NULL)
    {
        printf("Failed creating a file!!!");
        exit(1);
    }

    int target_id2;
    printf("Enter the ID of the user to update: ");
    scanf("%d", &target_id2);

    struct Wallet2 user2;

    while(fscanf(file2 , "%d %[^\n]" , &user2.id , user2.name) != EOF)
    {
        if(user2.id == target_id2)
        {
            printf("Enter new user name: ");
            getchar();
            fgets(user2.name , sizeof(user2.name) , stdin);
        }
        fprintf(tempfile , "%d %s" , user2.id , user2.name);
    }

    fclose(file2);
    fclose(tempfile);

    remove("user2.txt");
    rename("temp.txt" , "user2.txt");

    printf("\n---------------------------------------\n");
    printf("\n---Username was changed successfully---\n");
    printf("\n---------------------------------------\n");
}

void update_info1()
{
    int choice_up1;

    do
    {
        printf("----------------------------\n");

        printf("1. Change PIN\n");
        printf("2. Change Username\n");
        printf("3. Back\n");

        printf(":-");
        scanf("%d" , &choice_up1);

        printf("----------------------------\n");

        switch(choice_up1)
        {
            case 1:
                change_pin1();
                break;
            case 2:
                change_username1();
                break;
            case 3:
                return displayUser1();
                break;
            default:
                printf("!!!Invalid choice!!!");

        }

    }while(choice_up1 != 3);

}

void update_info2()
{
    int choice_up2;

    do
    {

        printf("----------------------------\n");
        printf("1. Change PIN\n");
        printf("2. Change Username\n");
        printf("3. Back\n");

        printf(":-");
        scanf("%d" , &choice_up2);
        printf("----------------------------\n");

        switch(choice_up2)
        {
            case 1:
                change_pin2();
                break;
            case 2:
                change_username2();
                break;
            case 3:
                return displayUser2();
                break;
            default:
                printf("!!!Invalid choice!!!");

        }
    }while(choice_up2 != 3);

}

int main()
{

    printf("----------------------------\n");

    int user , choice;
    do
    {
        printf("1. Wallet 1\n");
        printf("2. Wallet 2\n");
        printf("3. Exit\n");

        printf(":- ");
        scanf("%d" , &user);
        printf("----------------------------");

        switch(user)
        {
            case 1:
                do
                {
                    printf("\nWallet-1 Menu:\n");
                    printf("1. Create a file\n");
                    printf("2. Add User information\n");
                    printf("3. Show User information\n");
                    printf("4. Check Balance\n");
                    printf("5. Add Money\n");
                    printf("6. Send Money\n");
                    printf("7. Update user information\n");
                    printf("8. Back\n");

                    printf(":- ");
                    scanf("%d" , &choice);


                    switch(choice)
                        {
                            case 1:
                                createFile1();
                                break;
                            case 2:
                                adduserinfo1();
                                break;
                            case 3:
                                displayUser1();
                                break;
                            case 4:
                                checkbalance1();
                                break;
                            case 5:
                                addmoney1();
                                break;
                            case 6:
                                sendmoney1();
                                break;
                            case 7:
                                update_info1();
                                break;
                            case 8:
                                return main();
                                break;
                            default:
                                printf("!!!Invalid choice!!!");
                        }

                 } while(choice != 8);

            case 2:
                do
                {
                    printf("\nWallet-2 Menu:\n");
                    printf("1. Create a file\n");
                    printf("2. Add User information\n");
                    printf("3. Show User information\n");
                    printf("4. Check Balance\n");
                    printf("5. Add Money\n");
                    printf("6. Send Money\n");
                    printf("7. Update user information\n");
                    printf("8. Back\n");

                    printf(":- ");
                    scanf("%d" , &choice);


                    switch(choice)
                        {
                            case 1:
                                createFile2();
                                break;
                            case 2:
                                adduserinfo2();
                                break;
                            case 3:
                                displayUser2();
                                break;
                            case 4:
                                checkbalance2();
                                break;
                            case 5:
                                addmoney2();
                                break;
                            case 6:
                                sendmoney2();
                                break;
                            case 7:
                                update_info2();
                                break;
                            case 8:
                                return main();
                                break;
                            default:
                                printf("!!!Invalid choice!!!");
                        }
                 } while(choice != 8);

                 case 3:
                    printf("\n!!!Exiting!!!\n");
                    break;

                default :
                    printf("!!!Invalid choice!!!");
                }
        }while(user != 3);

    return 0;
}