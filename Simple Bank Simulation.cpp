// Simple Bank Simulation.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include  <iomanip>

using namespace std;

void showBalance(double balance);
double deposit();
double withdraw(double balance);

int main(){
    int choice = 0;
    double balance = 0;
    cout << fixed << setprecision(2);
    do{
        cout << "-----------------------\n";
        cout << "Welcome to the Bank, how can we help you?\n";
        cout << "1. Balance\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Exit\n";
        cout << "Choice: ";
        cin >> choice;
        cout << "-----------------------\n";

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid Input, enter numbers only!\n\n";
            continue;
        }

        switch (choice) {
        case 1:
           showBalance(balance);
           break;

        case 2:
        {
            double damount = deposit();
            if (damount > 0) {
                balance += damount;
                showBalance(balance);
            }
            break;
        }

        case 3:
        {
            double wamount = withdraw(balance);
            if (wamount > 0) {
                balance -= wamount;
                showBalance(balance);
            }
            break;
        }

        case 4:
            cout << "Thank you for visiting!";
            return 0;
        default:
            cout << "Choose 1,2,3 or 4.\n";
            break;
        }

    }while(choice != 4);
    return 0;
    
}
void showBalance(double balance) {
    cout << "Balance : $" << balance <<endl;
    
}
double deposit() {
    double amount = 0;
    cout << "Deposit Amount: $";
    cin >> amount;
    if (cin.fail()) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Inalvid Input, enter numbers only!\n";
        return 0;
    }
    if (amount <= 0) {
        cout << "Amount must be greater than 0!\n";
        return 0;
    }
    else {
        return amount;
    }
}
double withdraw(double balance) {
    double amount = 0;
    cout << "Withdraw Amount: $";
    cin >> amount;
    if (cin.fail()) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Inalvid Input, enter numbers only!\n";
        return 0;
    }
    if (amount <= 0) {
        cout << "Amount must be greater than 0\n";
        return 0;
    }
    else if (amount > balance) {
        cout << "Amount must be greater than balance!\n";
        return 0;
    }
    else {
        return amount;
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
