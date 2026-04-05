#include <stdio.h>
#include <string.h>

struct Account
{
    char accountNumber[12];
    char holderName[50];
    float balance;
};

struct Account account = {"", "", 0.0};

  void createAccount()
{
    printf("Enter 11-digit Account Number: ");
    scanf("%s", account.accountNumber);

    while (strlen(account.accountNumber) != 11) 
    {
        printf("Invalid account number. Please enter an 11-digit number: ");
        scanf("%s", account.accountNumber);
    }
    
    printf("Enter Account Holder Name: ");
    scanf("\n%s", account.holderName);

    int i = 0;

    while (account.holderName[i] != '\0')
    {
        if (!(account.holderName[i] >= 'a' && account.holderName[i] <= 'z') && 
            !(account.holderName[i] >= 'A' && account.holderName[i] <= 'Z') && 
            account.holderName[i] != ' ') 
        {
            printf("Invalid name. Please enter alphabets only: ");
            scanf(" \n%cls", account.holderName);
            i = -1;  
        }
        
        i++;
    } 
 
    printf("Enter Opening Balance (minimum 500): ");
    scanf("%f", &account.balance);

    while (account.balance < 500)
    {
        printf("Minimum opening balance is 500. Please enter again: ");
        scanf("%f", &account.balance);
    }
    printf("Account created successfully!\n");
    printf("********thank you*********");
}

    void deposit()
{
    if (strlen(account.accountNumber) == 0)
    {
        printf(" error: Please create an account first.\n");
        return;
    }
    float amount;

    printf("Enter amount to deposit (minimum 100):  ");
    scanf("%f", &amount);

    while (amount < 100)
    {
        printf("Minimum deposit is 100. Please enter again: ");
        scanf("%f", &amount);
    }
    account.balance += amount;
    printf("your ammount are  successfully deposit: ");
  
    printf("\n*********thank you**********");
}

      void withdraw() 
{
    if (strlen(account.accountNumber) == 0)
    {
        printf("error: Please create an account first.\n");
        return;
    }
    float amount;

    printf("Enter amount to withdraw: ");
    scanf("%f", &amount);

    if (amount > account.balance) 
    {
        printf("Insufficient balance.\n");

    } else
    {
        account.balance -= amount;
        printf("your ammount are successfully withdraw: ");
        printf("\n********thank you*********");
    }
}

void checkBalance()
{
    if (strlen(account.accountNumber) == 0)
     {
        printf("error: Please create an account first.\n");
        return;
    }
    printf("Current Balance: %.2f\n",account.balance );
    printf("\n*********thank you********");
}

void displayAccountDetails()
{
    if (strcmp(account.accountNumber, "") == 0) {
        printf("error: Please create an account first.\n");
        return;
    }

    printf("===========================================");
    printf("\nAccount Number: %s\n", account.accountNumber);
    printf("Account Holder Name: %s\n", account.holderName);
    printf("Total Balance: %.2f\n", account.balance);
    printf("=============================================");
}

void verifyTaskNo(int taskNumber)
{
    if (taskNumber < 1 || taskNumber > 5) 
    {
        printf("Invalid task number. Please choose between 1 and 5.\n");
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n=============Banking Management System=============\n");

        printf("1. Create Account\n");
        
        printf("2. Deposit\n");

        printf("3. Withdraw\n");

        printf("4. Check Balance\n");

        printf("5. Display Account Details\n");

        printf("Enter your choice (1-5), 6 to exit:  ");

        scanf("%d", &choice);

        printf("\n==================================================\n");
        
        if (choice == 1)
        {
            createAccount();

        } else if (choice == 2)
        {
            deposit();

        } else if (choice == 3) 
        {
            withdraw();

        } else if (choice == 4)
        {
            checkBalance();

        } else if (choice == 5)
        {
            displayAccountDetails();

        } else if (choice == 6)
        {
            printf("**********Exiting...***cl*8/7*-*******\n");
            printf("<<<<<<<<<good byy>>>>>>>>");

            break;

        } else
        {
            printf("Invalid choice. Try again.\n");
        }

    }

    return 0;
}