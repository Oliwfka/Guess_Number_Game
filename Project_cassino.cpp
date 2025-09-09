#include <iostream>
#include <cstdlib>
#include <ctime>
#include "GuessGame.h"
using namespace std;


int main()
{
    double amount, depositSum;
    int choice = 0;
    int flag = 0;
    int flag_2 = 0;

    std::cout << "Let's play!"<< endl;
    cout << "How much do you have by yourself? Enter your account balance " << endl;
    cin >> amount;

    GuessGame game(amount);

    while (flag == 0) {
        game.play();
        flag_2 = 0;
        while (flag_2 == 0){
            cout << "Now you can:\n0: Check your balance\n1: Deposit additional sum to your account\n2: Play again\n3: Go home" << endl;
            cin >> choice;

            if (choice == 0) {
                double result = game.checkBalance();
                cout << "You have " << result << endl;
            }
            if (choice == 1) {
                game.deposit();
            }
            if (choice == 2) {
                flag_2 = 1;
            }
            if (choice == 3) {
                flag = 1;
                flag_2 = 1;
            }
        }
    }
    cout << "Farwell, my friend. See you again soon!" << endl;
}

