#include <iostream>
using namespace std;

class UserSystem
{
private:
    string usernames[100];
    string passwords[100];
    int totalUsers;

public:
    UserSystem()
    {
        totalUsers = 0;
    }

    void registerUser()
    {
        string username, password;
        bool exists = false;

        cout << "\nEnter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        for(int i = 0; i < totalUsers; i++)
        {
            if(usernames[i] == username)
            {
                exists = true;
                break;
            }
        }

        if(exists)
        {
            cout << "\nUsername already exists!" << endl;
        }
        else
        {
            usernames[totalUsers] = username;
            passwords[totalUsers] = password;
            totalUsers++;

            cout << "\nRegistration Successful!" << endl;
        }
    }

    void loginUser()
    {
        string username, password;
        bool found = false;

        cout << "\nEnter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        for(int i = 0; i < totalUsers; i++)
        {
            if(usernames[i] == username &&
               passwords[i] == password)
            {
                found = true;
                break;
            }
        }

        if(found)
        {
            cout << "\nLogin Successful!" << endl;
        }
        else
        {
            cout << "\nInvalid Username or Password!" << endl;
        }
    }
};

int main()
{
    UserSystem user;
    int choice;

    do
    {
        cout << "\n===== LOGIN & REGISTRATION SYSTEM =====";
        cout << "\n1. Register";
        cout << "\n2. Login";
        cout << "\n3. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                user.registerUser();
                break;

            case 2:
                user.loginUser();
                break;

            case 3:
                cout << "\nThank You!" << endl;
                break;

            default:
                cout << "\nInvalid Choice!" << endl;
        }

    } while(choice != 3);

    return 0;
}