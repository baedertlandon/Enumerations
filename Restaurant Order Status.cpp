#include <iostream>
using namespace std;

enum OrderStatus
{
    Placed,
    Cooking,
    Ready,
    Delivered
};

int main()
{
    string user_input;
    OrderStatus current_status;

    cout << "What is your order status?: ";
    cin >> user_input;
    if (user_input == "Placed")
    {
        current_status = Placed;
    }
    else if (user_input == "Cooking")
    {
        current_status = Cooking;
    }
    else if (user_input == "Ready")
    {
        current_status = Ready;
    }
    else if (user_input == "Delivered")
    {
        current_status = Delivered;
    }
    else
    {
        cout << "Invalid input";
        return 0;
    }

    switch (current_status)
    {
    case Placed:
        cout << "Your order has been placed. We will start soon";
        break;
    case Cooking:
        cout << "Your order is being cooked. Please wait.";
        break;
    case Ready:
        cout << "Your food is ready. Please collect it.";
        break;
    case Delivered:
        cout << "Order delivered. Enjoy your meal.";
        break;
    }

    return 0;
}