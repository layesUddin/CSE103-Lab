#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

bool authenticate() {
    char passcode[20];
    int attempts = 3;

    while (attempts > 0) {
        printf("Enter passcode for your BANKONTHEGO account(Attempts left: %d): ", attempts);
        scanf("%s", passcode);


        if (strcmp(passcode, "cse103") == 0) {
            return true;
        } else {
            printf("Incorrect passcode. %d attempts left.\n", attempts - 1);
            attempts--;
        }
    }

    printf("Maximum number of attempts reached. Access denied.\n");
    return false;
}


struct Account {
    int accountNumber;
    char accountHolder[50];
    double balance;
};

void printTitle() {
    printf("  __          _   _ _  ____  _   _ _____ _    _ _______  __  \n");

    printf(" |  _ \\   /\\   | \\ | | |/ / _ \\| \\ | |_   _| |  | |  ____/ ____|/ _ \\ \n");
    printf(" | |_) | /  \\  |  \\| | ' | |  | |  \\| |  | |  | |__| | |__ | |  __| |  | |\n");
    printf(" |  _ < / /\\ \\ | .  |  <| |  | | .  |  | |  |  _  |  __|| | | | |  | |\n");
    printf(" | |_) / __ \\| |\\  | . | |__| | |\\  |  | |  | |  | | |___| |__| | |__| |\n");
    printf(" |____/_/    \\_|_| \\_|_|\\_\\____/|_| \\_|  |_|  |_|  |_|______\\_____ |\\____/ \n");
}



void createAccount(struct Account **accounts, int *numAccounts) {
    if (*numAccounts < 10) {
        struct Account newAccount;

        printf("Enter account number: ");
        if (scanf("%d", &newAccount.accountNumber) != 1 || newAccount.accountNumber <= 0) {
            printf("Invalid account number. Please enter a positive integer.\n");
            return;
        }

        // Duplicate checking
        for (int i = 0; i < *numAccounts; i++) {
            if ((*accounts)[i].accountNumber == newAccount.accountNumber) {
                printf("An account with the same account number already exists.\n");
                return;
            }
        }

        while (getchar() != '\n');  // Prevents errors if space or enter is entered

        printf("Enter account holder name: ");
        fgets(newAccount.accountHolder, sizeof(newAccount.accountHolder), stdin);
        newAccount.accountHolder[strcspn(newAccount.accountHolder, "\n")] = '\0';  // Removes problem with space and enter while naming user

        printf("Enter initial balance: ");
        if (scanf("%lf", &newAccount.balance) != 1 || newAccount.balance < 0) {
            printf("Invalid initial balance. Please enter a non-negative amount.\n");
            return;
        }

        (*accounts)[*numAccounts] = newAccount;
        (*numAccounts)++;

        printf("Account created successfully!\n");
    } else {
        printf("Maximum account limit reached.\n");
    }
}



void deposit(struct Account *accounts, int numAccounts, int accountNumber, double amount) {
    if (amount <= 0) {
        printf("Invalid deposit amount. Please enter a positive amount.\n");
        return;
    }

    for (int i = 0; i < numAccounts; i++) {
        if (accounts[i].accountNumber == accountNumber) {
            accounts[i].balance += amount;
            printf("Deposit successful. Updated balance: %.2lf\n", accounts[i].balance);
            return;
        }
    }
    printf("Account not found. Feel free to make a new account!\n");
}


void withdraw(struct Account *accounts, int numAccounts, int accountNumber, double amount) {
    if (amount <= 0) {
        printf("Invalid withdrawal amount. Please enter a positive amount.\n");
        return;
    }

    double withdrawalAmount = amount + (amount * 0.018);  // 1.8 percent charge
    for (int i = 0; i < numAccounts; i++) {
        if (accounts[i].accountNumber == accountNumber) {
            if (accounts[i].balance >= withdrawalAmount) {
                accounts[i].balance -= withdrawalAmount;
                printf("Withdrawal successful. Updated balance: %.2lf\n", accounts[i].balance);
            } else {
                printf("Insufficient balance for withdrawal.\n");
            }
            return;
        }
    }
    printf("Account not found. Feel free to make a new account!\n");
}

void checkBalance(struct Account *accounts, int numAccounts, int accountNumber) {
    for (int i = 0; i < numAccounts; i++) {
        if (accounts[i].accountNumber == accountNumber) {
            printf("Account Holder: %s\n", accounts[i].accountHolder);
            printf("Account Balance: %.2lf\n", accounts[i].balance);
            return;
        }
    }
    printf("Account not found. Feel free to make a new account!\n");
}

void transfer(struct Account *accounts, int numAccounts, int fromAccount, int toAccount, double amount) {
    if (amount <= 0) {
        printf("Invalid transfer amount. Please enter a positive amount.\n");
        return;
    }

    double transferAmount = amount + (amount * 0.018);  // 1.8 percent charge
    for (int i = 0; i < numAccounts; i++) {
        if (accounts[i].accountNumber == fromAccount) {
            if (accounts[i].balance >= transferAmount) {
                for (int j = 0; j < numAccounts; j++) {
                    if (accounts[j].accountNumber == toAccount) {
                        accounts[i].balance -= transferAmount;
                        accounts[j].balance += amount;
                        printf("Transfer successful. Updated balance: %.2lf\n", accounts[i].balance);
                        return;
                    }
                }
                printf("Receiver account not found.\n");
            } else {
                printf("Insufficient balance for transfer.\n");
            }
            return;
        }
    }
    printf("Sender account not found.\n");
}

int main() {
    struct Account *accounts = malloc(10 * sizeof(struct Account));
    int numAccounts = 0;

    if (!authenticate()){
        return 0;
    }

    printTitle();

    int choice;
    do {
        printf("\nWelcome to BankOnTheGo's mobile banking interface! How can we help you today:\n\n");
        printf("1. Create Account\n");
        printf("2. Deposit Amount\n");
        printf("3. Withdraw Amount\n");
        printf("4. Check Balance\n");
        printf("5. Transfer Money\n");
        printf("6. Exit\n");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                createAccount(&accounts, &numAccounts);
                break;
            case 2: {
                int accNum;
                double amount;
                printf("Enter account number: ");
                scanf("%d", &accNum);
                printf("Enter amount to deposit: ");
                scanf("%lf", &amount);
                deposit(accounts, numAccounts, accNum, amount);
                break;
            }
            case 3: {
                int accNum;
                double amount;
                printf("Enter account number: ");
                scanf("%d", &accNum);
                printf("Enter amount to withdraw: ");
                scanf("%lf", &amount);
                withdraw(accounts, numAccounts, accNum, amount);
                break;
            }
            case 4: {
                int accNum;
                printf("Enter account number: ");
                scanf("%d", &accNum);
                checkBalance(accounts, numAccounts, accNum);
                break;
            }
            case 5: {
                int fromAccNum, toAccNum;
                double amount;
                printf("Enter sender account number: ");
                scanf("%d", &fromAccNum);
                printf("Enter receiver account number: ");
                scanf("%d", &toAccNum);
                printf("Enter amount to transfer: ");
                scanf("%lf", &amount);
                transfer(accounts, numAccounts, fromAccNum, toAccNum, amount);
                break;
            }
            case 6:
                printf("Thank you for visiting our bank!.\n");
                break;
            default:
                printf("Invalid choice. Please enter a valid option.\n");
        }
    } while (choice != 6);

    free(accounts);

    return 0;
}
