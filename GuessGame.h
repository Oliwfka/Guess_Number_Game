#pragma once
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

class GuessGame {
private:
    double balance = 0;
    double drawSum = 0;
public:
    GuessGame(double payment);
    double checkBalance();
    void deposit();
    void draw();
    void play();
};

GuessGame::GuessGame(double payment) : balance(payment) {}

double GuessGame::checkBalance() {
    return balance;
}

void GuessGame::deposit() {
    double depositSum;
    int flag = 0;
    while (flag == 0) {
        cout << "Enter sum you want to add to your account." << endl;
        cin >> depositSum;
        if (depositSum > 0) {
            balance += depositSum;
            flag = 1;
            cout << "You've just deposed " << depositSum << ". Your new account balance is " << balance << endl;
        }
        else {
            cout << "Sum needs to be higher than zero." << endl;
        }
    }
}

void GuessGame::draw() {
    double drawing;
    int flag = 0;
    while (flag == 0) {
        cout << "Choose amount you want to withdraw from your account. Your balance is " << balance << endl;
        cin >> drawing;
        if ((drawing > 0) & (drawing <= balance)) {
            cout << "You've decided to withdraw " << drawing << ". Good luck!" << endl;
            drawSum = drawing;
            flag = 1;
        }
        else {
            cout << "Hold on! You don't have that much" << endl;
        }
    }
}

void GuessGame::play() {
    int flag = 0;
    int bet;
    srand(static_cast<unsigned>(time(nullptr)));
    int number = rand() % 10 + 1;
    if (balance <= 0) {
        cout << "Nothing left on your account. Deposit more money or be back with more of them next time" << endl;
    }
    else {
        if (drawSum > balance) {
            cout << "Your draw is too big for you. Change the sum." << endl;
            draw();
        }
        cout << "Welcome to our game! Your account is " << balance << ". Your actual draw is " << drawSum << ". If you wan to change that choose 1, else choose 0." << endl;
        cin >> flag;

        if (flag == 1) {
            draw();
        }

        cout << "Now it's time to make your bet! Choose numer from 1 to 10. Be wisely!" << endl;
        cin >> bet;
        cout << "The wining number is..." << number << endl;
        if (bet == number) {
            cout << "Conratulation!! You won. Now lets multiple your draw by 10!" << endl;
            balance += drawSum * 10;
        }
        else {
            cout << "You loose. Maybe you should find a legitimate job instead." << endl;
            balance -= drawSum;
        }
    }
}