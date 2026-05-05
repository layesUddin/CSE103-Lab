#include <iostream>
#include <cstdio>
#include <cstring>
#include<conio.h>
#include <cstdlib>
#define     OBALANCE    100
#define     MAXWITHDRAW     20000
#define     TOTAL_ACCOUNT   10000
using namespace std;

int unumber=0;

class user                             // <=====================  User Class
{
    public:
        char fname[100];
        char lname[100];
        char username[30];
        char password[40];
        char type[2];
        user();
};

user::user()
{

}

class account: private user                            // <=================== Account Class
{
    private:
        int balance;
        int pincode;
        int locked;

    public:
        int account_number;
        account();
        account(int x);
        void withdraw();
        void deposit();
        void show(int temp);
        int verify(char *x, char *y);
        void lock_unlock();
        void reported();
        void change_pin();
        void change_pass();
        void islocked();
        friend void printfile(int tot);

        void set_data(int num, char *pass, char *userr, int b, int pin, char *fnam, char *lnam, char *typ, int lock);

}A[TOTAL_ACCOUNT];
//------------------------------------------------------>
account::account()
{

}

int account::verify(char *x, char *y)
{
    char user[50], pass[50];
    int match, match2, t;
    strcpy(user, x);
    strcpy(pass, y);
    match = strcmp(user,username );
    if (match==0)
        match2 = strcmp(pass, password );
    if(match==0 && match2==0)
    {
        t = strcmp(type, "a");
        if(t==0 && locked==1)
            return 2; // admin
        else if(t!=0 && locked==1)
            return 1; // client
        else
            return 3; // locked
    }
    else
        return 0;

}

void account::islocked()
{
    if(locked==0)
        cout << account_number << endl;
}

void account::change_pin()
{
    int new_pin, count=0, old_pin;
    while(count<3)
    {
        cout << "\n\t\t=> Enter Your current pin number : ";
        cin >> old_pin;
        if(old_pin==pincode)
        {
            cout << "\nOld pin matched. . . \n\n\t\tEnter New Pin : ";
            cin >> new_pin;
            pincode = new_pin;
            cout << "\n\t\t===> Pin Number is changed <===" << endl;
            break;
        }
        else
        {
            cout << "\n\t\t===> Your current pin number did not matched !! <===" << endl;
            count++;
        }
    }
    cout << "\nPRESS ANY KEY TO CONTINUE...." << endl;
    getchar();
    getchar();
}

void account::change_pass()
{
    char old_pass[30], new_pass[30], count;
    int matched;
    while(count<3)
    {
        cout << "\n\t\t=> Enter Your current password : ";
        scanf("%s", old_pass);
        matched = strcmp(old_pass, password);
        if(matched==0)
        {
            cout << "\n* Password matched. . . \n\n\t\tEnter New Password : ";
            scanf("%s", new_pass);
            strcpy(password, new_pass);
            cout << "\n\t\t===> Passeord is now changed <===" << endl;
            getchar();
            break;
        }
        else
        {
            cout << "\n\t\t===> Your current password did not matched !! <===" << endl;
            count++;
        }
    }
    cout << "\nPRESS ANY KEY TO CONTINUE ..... " << endl;
    getchar();
    getchar();
}

void account::deposit()
{
    int amount;
    cout << "\n\t\t=> Enter Deposit Amount :";
    cin >> amount;
    balance = balance + amount;
    cout << "\n\t\t**** Amount $ " << amount << "  Was Deposited Successfully !! ****" << endl;
    getchar();
    getchar();
}

void account::withdraw()
{
    int amount;
    cout << "\n\t\t=> Enter Amount to withdraw: ";
    cin >> amount;
    if(amount <= MAXWITHDRAW && amount <= balance)
    {
        balance = balance - amount;
        cout << "\n\t\t**** Amount $ " << amount << "  Withdraw Successful !! ****" << endl;
        getchar();
        getchar();
    }
    else
    {
        if(amount > balance)
            cout << "\n\t\t ===> Not Enough Balance To Withdraw  <===" << endl;
        else
            cout << "\n\t\t===> Withdraw Limit is : $ " << MAXWITHDRAW << " . " << endl;
        getchar();
        getchar();
    }
}

void account::show(int temp=0)
{
    if(locked==1)
        cout << "\n\t=> Account Status :: Active" << endl;
    else
        cout << "\n\t=> Account Status :: Locked" << endl;
    cout << "\n\tAccount Number: " << account_number << endl;
    cout << "\n\tName: " << fname << " " << lname << endl;
    cout << "\n\t==> Balance : " << balance << endl;
    if(temp==1)
    {
        cout << "\n\tUsername: " << username << endl;
        cout << "\n\tPin Number: " << pincode << endl;
        cout << "\n\tPassword: " << password << endl;
    }
    cout << "\nPRESS ANY KEY TO CONTINUE. . . " << endl;
    getchar();
    getchar();
}

void account::set_data(int num, char *pass, char *userr, int b, int pin, char *fnam, char *lnam, char *typ, int lock)
{
    strcpy(password, pass);
    strcpy(username, userr);
    strcpy(fname, fnam);
    strcpy(lname, lnam);
    account_number = num;
    balance = b;
    pincode = pin;
    strcpy(type, typ);
    locked = lock;
}

void account::lock_unlock()
{
    if(locked==1)
    {
        cout << "\n\t ** Account Status ::: Active \n\n\t\t***** !! Lock this account? (y/n) *******" << endl;
        char c;
        getchar();
        cout << "\t=> Confirm : (y/n)";
        c = getchar();
        if(c=='y' || c=='Y')
        {
            locked = 0;
            cout << "\n==> The account is now locked !! " << endl;
        }
        else
            cout << "\n\t\t !!!!! Invalid Input !!!!!" << endl;
        cout << "\nPRESS ANY KEY TO CONTINUE. . . " << endl;
        getchar();
        getchar();
    }
    else
    {
       cout << "\n\t ** Account Status :: locked !! \n\n\t\t****** Unlock this account? (y/n) ***** " << endl;
       char c;
       getchar();
       cout << "\t=> Confirm : (y/n)";
       c = getchar();
       if(c=='y')
       {
           locked = 1;
           cout << "\nThe account is now unlocked!!" << endl;
       }
       else
            cout << "\n\t\t !!!!! Invalid Input !!!!!" << endl;
       cout << "\nPRESS ANY KEY TO CONTINUE. . . " << endl;
       getchar();
       getchar();
    }
}

/**###############################################*/
//               Main Function
/**###############################################*/

int verify(char *x, char *y, int t);
void add_details(account& B, char *x);
void admin_menu();
void client_menu();
int search_account(int accnum, int total);
void lock_unlock(int &total);
void create_account(int &total);
int reading_file();
void check_details(int total, int temp);
void deposit(int total);
void withdraw(int total);
void report(int total);
void update_data(int tot);
void printfile(int tot);
void greet();
int main()
{
    string pass="";
    char username[10];
    char password[100];
    char temp[100];
    int match;
    int flag, i;
    int total;  // count total account
    //account A[TOTAL_ACCOUNT];
    total = reading_file();

    greet();

    while(1)
    {
        system("CLS");
        flag = 0;
        char ch;
        cout << "\n\n\t\t\t    :::::: Login Panel :::::::\n" << endl;
        cout << "\t\tUsername: ";
        scanf("%s", username);
        cout << "\n\t\tPassword:";
        i=0;
        ch = _getch();
        while(ch != 13)
        {
            pass.push_back(ch);
            cout << '*';
            password[i]=ch;
            i++;
            ch = _getch();
        }
        password[i]='\0';

        //strcpy(temp, username);
        //strcat(temp, ".txt");   // Username.txt to use in function

        match = verify(username, password, total);
        switch(match)
        {
        case 0:
            cout << "\n\tUsername or Password Did Not Matched !!" << endl;
            getchar();
            getchar();
            break;
        case 1:
            while(1)
            {
                system("CLS");
                cout << "\n\tClient Panel::\n" << endl;
                client_menu();
                cout << "\t=> Enter Your Choice : ";
                int choose;
                scanf("%d", &choose);
                if(choose==1)
                {
                    system("CLS");
                    A[unumber].show();
                }
                else if(choose == 2)
                {
                    system("CLS");
                    A[unumber].deposit();
                }
                else if(choose==3)
                {
                    system("CLS");
                    A[unumber].withdraw();
                }
                else if(choose==4)
                {
                    system("CLS");
                    A[unumber].change_pin();
                }
                else if(choose==5)
                {
                    system("CLS");
                    A[unumber].change_pass();
                }
                else if(choose==6)
                {
                    printfile(total);
                    break;
                }
            }
            break;
        case 2:

            while(1)
            {
                system("CLS");
                cout << "\n\tAdmin Panel: \n" << endl;
                admin_menu();
                cout << "\t=> Enter Your Choice : ";
                int choose, admin=1;
                scanf("%d", &choose);
                if(choose==1)
                    create_account(total);
                else if(choose==2)
                    lock_unlock(total);
                else if(choose==3)
                    check_details(total, admin);
                else if(choose==4)
                    deposit(total);
                else if(choose==5)
                    withdraw(total);
                else if(choose==6)
                    report(total);
                else if(choose==7)
                {
                    printfile(total);
                    break;
                }
                else
                {
                    cout << "\n\t\t!!!! Invalid Input !!!!" << endl;
                    getchar();
                    getchar();
                }
            }
            break;
        case 3:
            cout << "\n\t\t -----------------------------------------" << endl;
            cout << "\t\t|         Account is Locked               |"  << endl;
            cout << "\t\t|     Please Contact Bank Manager         |" << endl;
            cout << "\t\t ------------------------------------------" << endl;
            getchar();
            getchar();
            break;
        }

    }

    return 0;

}

/**########################################**/
//             Greeting Text
/**########################################*/
void greet()
{
    cout << "\n\t\t\t===> East West University <===" << endl;
    cout << "\n\n\n\t\t\tProject: Bank Management" << endl;
    cout << "\n\t\t\tCreated By: Md. Nazmus Sakib" << endl;
    getchar();
}


/**########################################**/
//             Reading File
/**########################################*/
int reading_file()
{
    FILE *fp;
    int i=0;
    int lock;
    int accnumber, balance, pin;
    char username[30], password[30], fname[50], lname[50], type[2];
    fp = fopen("account.txt", "r");
    if(fp!=NULL)
    {
        while((fscanf(fp, "%d%s%s%d%d%s%s%d%s", &accnumber, username, password, &balance, &pin, fname, lname, &lock, type))!=EOF)
        {

            A[i].set_data(accnumber, password, username, balance, pin, fname, lname, type, lock);
            i++;
        }
        fclose(fp);
    }
    else
        cout << "\n\t==> database did not found !! <==" << endl;

    return i;

}

/**##################################*/
//    Verify Username And Password
/**##################################*/
int verify(char *x, char *y, int t)
{
    int i, flag=0;
    for(i=0; i<t; i++)
    {
        flag = A[i].verify(x, y);
        if(flag != 0)
            break;
    }
    if(flag!=0)
        unumber = i;
    return flag;

}

/**########################################*/
//          Lock  / Unlock
/**########################################*/
void lock_unlock(int &total)
{
    int accnum, found=0;
    cout << "\t=> Enter Account Number: ";
    cin >> accnum;
    found = search_account(accnum, total);
    if(found!=0)
    {
        A[found].lock_unlock();
    }
    else
    {
        cout << "Account Number Not Matched!!" << endl;
        getchar();
        getchar();
    }
}

/**##################################*/
//      Search Account In Array
/**##################################*/

int search_account(int accnum, int t)
{
    int i, flag = 0;
    for(i=0; i<t; i++)
    {
        if(A[i].account_number==accnum)
        {
            flag = 1;
            break;
        }
    }
    if(flag == 1)
        return i;
    else
        return 0;
}

/**###################################*/
//      check_details
/**##################################*/

void check_details(int total, int temp=0)
{
    int accnum, found=0;
    cout << "Enter Account Number: ";
    cin >> accnum;
    found = search_account(accnum, total);
    if(found!=0)
    {
        A[found].show(temp);
    }
    else
    {
        cout << "Account Number Not Matched!!" << endl;
        getchar();
        getchar();
    }

}

/**################################*/
//          deposit
/**##############################*/
void deposit(int total)
{
    int accnum, found=0;
    cout << "Enter Account Number: ";
    cin >> accnum;
    found = search_account(accnum, total);
    if(found!=0)
    {
        A[found].deposit();
    }
    else
        cout << "Account Number Not Matched!!" << endl;
}

/**################################*/
//          Withdraw
/**###############################*/
void withdraw(int total)
{
    int accnum, found=0;
    cout << "Enter Account Number: ";
    cin >> accnum;
    found = search_account(accnum, total);
    if(found!=0)
    {
        A[found].withdraw();
    }
    else
        cout << "Account Number Not Matched!!" << endl;
}

/**#################################*/
//             Report
/**###############################*/
void report(int total)
{
    int i;
    for(i=1; i<=total; i++)
    {
        A[i].islocked();
    }
    getchar();
    getchar();
}

/**#############################*/
//      Creat New Account
/**############################*/
void create_account(int &total)
{
    char name1[30], name2[30], pass[40], type[3], user[30];
    int pin, lock=1, balance=100, accnum;
    system("CLS");
    cout << "\t\t**** New Account Details ****\n" << endl;
    cout << "\n=> Enter First Name: ";
    cin >> name1;
    cout << "\n=> Enter Last Name: ";
    cin >> name2;
    cout << "\n=> Enter Pin Number: ";
    cin >> pin;
    cout << "\n=> Enter Username: ";
    cin >> user;
    cout << "\n=> Password: ";
    cin >> pass;
    cout << "\n=> Type: (C/A): ";
    cin >> type;
    getchar();
    accnum = 1000 + total;
    cout << "\n=> Account Number : " << accnum << endl;
    cout << "\n=> Balance : " << balance << endl;
    lock = 1;
    //static int list;
    A[total].set_data(accnum, pass, user, balance, pin, name1, name2, type, lock);
    //B[list].set_data(accnum, pass, user, balance, pin, name1, name2, type, lock);
    //list++;
    total++;
    printfile(total);
    cout << "\n\t\t****** Account Created Successfully!! ******" << endl;
    getchar();
}


/**##################################*/
//      Write All Data To File
/**##################################*/
void printfile(int tot)
{
    int i;
    FILE *fp;
    fp = fopen("account.txt", "w");
    for(i=0; i<tot; i++)
    {
        fprintf(fp, "%d %s %s %d %d %s %s %d %s\n", A[i].account_number , A[i].username, A[i].password , A[i].balance, A[i].pincode , A[i].fname, A[i].lname, A[i].locked , A[i].type );
    }
    fclose(fp);
}


/**###################################*/
//           Admin Menu
/**##################################*/
void admin_menu()
{
    cout << "\t\t\t1: Create Account\n\n" << "\t\t\t2: Lock/Unlock Account\n\n" << "\t\t\t3: Check Account Details\n" <<endl;
    cout << "\t\t\t4: Deposit\n\n" << "\t\t\t5: Withdraw\n\n" << "\t\t\t6: Reports\n\n" << "\t\t\t7: Logout\n" <<endl;
}

/**####################################*/
//           Client Menu
/**####################################*/
void client_menu()
{
    cout << "\t\t\t1: Account Details \n\n" << "\t\t\t2: Deposit \n\n" << "\t\t\t3: Withdraw \n\n" << "\t\t\t4: Change Pin \n\n";
    cout << "\t\t\t5: Change Password \n\n" << "\t\t\t6: Logout\n\n" << endl;
}
