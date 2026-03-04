#include <iostream>
using namespace std;

enum ModeType
{
    Home = 1,
    Away=2,
    Night=3,
    Vacation=4
};

int main()
{
    int user_input;
    
    cout << "Enter mode type(1=Home,2=Away,3=Night,4=Vacation): ";
    cin >> user_input;

    if (user_input < 1 || user_input>4)
    {
        cout << "Invalid mode type entered.";
        return 0;
    }

    ModeType current_mode= (ModeType)user_input;

    switch (current_mode)
    {
    case Home:
        cout << "Home mode activated...";
        break;
    case Away:
        cout << "Away mode activated...";
        break;
    case Night:
        cout << "Night mode activated...";
        break;
    case Vacation:
        cout << "Vacation mode activated...";
        break;
    }

    return 0;
}