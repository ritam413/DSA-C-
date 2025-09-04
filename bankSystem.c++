#include <iostream>
#include <string>
#include <vector>
#include <cctype>
using namespace std;

//? To DO
//* make a user class with username and password and balance
//* i will use constructor to store different instance of the class
//* user will be able to select their account by providng a username and password if they match they will be able to deposit , withdraw , see bank balance and transfer money
//* class will contain  function of deposit , withdraw , show balance
//* entry point should be like every user will have a unique username  , they can type the username , if Auth Pass
//* then open Menu else Exit
//* after Deposit , withdraw , user will be able to seee the bank balance
class User
{
    int balance;

public:
    string nameUser;
    string passwordUser;
    vector<string> history;

    User(string name, string password)
    {
        nameUser = name;
        passwordUser = password;
        balance = 0;
    }

    void deposit(float amount)
    {
        balance += amount;
        history.push_back("Deposit: " + to_string(amount) + ", Balance : " + to_string(balance));
        showBalance();
    }
    void withdraw(float amount)
    {
        balance -= amount;
        history.push_back("Withdraw: " + to_string(amount) + ", Balance : " + to_string(balance));
        showBalance();
    }
    void showBalance()
    {
        cout << "Balance : " << balance << endl;
    }

    void SeeRemainingBalance()
    {
        cout << ":::: Balance : " << balance <<"::::\n" <<endl;
    }

    void BankDetails()
    {
        cout << "\n\n\t\t\t\t\t\t\t\t{ Name : " << nameUser <<" }" <<endl;
        cout << "\t\t\t\tDeposits:" <<"\n" <<endl;
        for (string s : history)
        {
            cout << s << endl;
            cout<<endl;
        }
        
        cout << "\n::::Balance : " << balance <<"::::\n\n" <<endl;
    }
};


User *CreateUser(vector<User> &users)
{
    string Password;
    string userName;

    cout << "Welcome to the Bank" << endl;
    cout << "Please enter your details" << endl;

    cout << "Enter the User Name: ";
    cin >> userName;
    cout << "Enter the Password(must be 8 characters): ";
    cin >> Password;
    while (Password.length() < 8 )
    {
        cout << "Password must be 8 characters(must contain 1 Uppercase letter, 1 Number)" << endl;
        cin >> Password;
        for (char c : Password){
            if(isupper(c) && isdigit(c) ){
                break;
            }else{
                cout << "Password must be 8 characters(must contain 1 Uppercase letter, 1 Number)" << endl;
                cin >> Password;
            }
        }
    }
    
    
    cout << "User Created Successfully... ";

    User user1(userName, Password);
    users.emplace_back(User(userName, Password));

    return &users.back();
}

void Transaction(User &user1)
{
    float deposit, withdrawal;
    cout << "Enter the amount you want to deposit: ";
    cin >> deposit;
    user1.deposit(deposit);

    cout << "Enter the amount you want to withdraw: ";
    cin >> withdrawal;
    user1.withdraw(withdrawal);
}

void choiceAfterLogin(vector<User> &users, char choice, User *loggedInUser)
{
    while (choice != '5')
    {
        switch (choice)
        {
        case '1':
            loggedInUser = nullptr;
            cout << "Logged Out" << endl;
            break;
        case '2':
            Transaction(*loggedInUser);
            cout << "Transaction Completed" << endl;
            break;

        case '3':
            loggedInUser->SeeRemainingBalance();
            break;
        case '4':
            loggedInUser->BankDetails();
            break;
        case '5':
            exit(0);
            break;

        default:
            loggedInUser->SeeRemainingBalance();
            break;
        }
        cout << "Enter your choice:\n-------- 1.LogOut --------\n-------- 2.Transaction --------\n-------- 3.See Balance --------\n-------- 4.See BankDetails --------\n-------- 5.Exit --------\n";
        cin >> choice;
    }
}


User *Authenticaion(vector<User> &users)
{
    string userInputName, userInputPassword;
    cout << "Enter the User Name: ";
    cin >> userInputName;
    cout << "Enter the Password: ";
    cin >> userInputPassword;

    bool found = false;

    for (auto &u : users)
    {
        if (u.nameUser == userInputName && u.passwordUser == userInputPassword)
        {
            cout << "✅ Login Successful! Welcome, " << u.nameUser << endl;
            found = true;

            return &u;
            break;
        }
    }
    cout << "❌ Login Failed!" << endl;
    return nullptr;
}



int main()
{
    char authChoice;
    vector<User> users;
    User *loggedInUser = nullptr;
    cout << "Welcome to the Bank" << endl;
    cout << "Please enter your details" << endl;
    cout << "1. Create Account \n2. Login \n3. Exit" << endl;
    cin >> authChoice;
    char choice;

    while (authChoice != '3')
    {

        switch (authChoice)
        {
        case '1':
            loggedInUser = CreateUser(users);
            cout << "Enter your choice:\n-------- 1.LogOut --------\n-------- 2.Transaction --------\n-------- 3.See Balance --------\n-------- 4.See BankDetails --------\n-------- 5.Exit --------\n";
            cin >> choice;
            choiceAfterLogin(users, choice, loggedInUser);
            break;
        case '2':
            cout << "Enter Your Login Details to Continue" << endl;
            loggedInUser = Authenticaion(users);
            if(loggedInUser == nullptr){
                break;
            }
            cout << "Login Successful" << endl;
            cout << "Enter your choice:\n-------- 1.LogOut --------\n-------- 2.Transaction --------\n-------- 3.See Balance --------\n-------- 4.See BankDetails --------\n-------- 5.Exit --------\n";
            cin >> choice;
            choiceAfterLogin(users, choice, loggedInUser);
            break;
        default:
            break;
        }

        cout << "1. Create Account \n2. Login \n3. Exit" << endl;
        cin >> authChoice;
    }

    system("pause");
    return 0;
}
