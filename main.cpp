#include <iostream>

using namespace std;

// Access control program that allow the user access

int main()
{
    int count = 0;
    string og_username, og_password;
    string username, password;
    // sets the user name and password.
    cout << "Enter a user name: " << endl;
    cin >> og_username;
    cout << "Enter a password: " << endl;
    cin >> og_password;
    while(((og_password != password) || (og_username != username)) && (count<3)){
    // count is used to know the amount of time the loop iterates
    count++;
    cout << "Enter your user name: " << endl;
    cin >> username;
    cout << "Enter Your password: " << endl;
    cin >> password;
        if((username == og_username) && (password == og_password)){
            cout << "Access granted!!" << endl;
        }else{
            cout << "Access declined!!" << endl;
        }
    }
    return 0;
}
