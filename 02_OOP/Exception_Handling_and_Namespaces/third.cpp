#include <iostream>

void withdrawMoney(int balance, int amount) {
    if (amount > balance) {
        throw "Not enough money in your account!"; // Error 1
    }
    if (amount > 1000) {
        throw 1000; // Error 2: Returns the max allowed limit as an integer
    }

    std::cout << "Success! Please collect your $" << amount << std::endl;
}

int main() {
    int myBalance = 500;

    // --- Attempt 1: Trying to withdraw more than account balance ---
    try {
        withdrawMoney(myBalance, 800); 
    }
    catch (const char* msg) { // Catches string errors
        std::cout << "Error: " << msg << std::endl;
    }
    catch (int maxLimit) { // Catches integer limit errors
        std::cout << "Error: Cannot withdraw more than $" << maxLimit << " per day." << std::endl;
    }

    // --- Attempt 2: Trying to withdraw more than daily limit ($1000) ---
    try {
        withdrawMoney(2000, 1500); 
    }
    catch (const char* msg) {
        std::cout << "Error: " << msg << std::endl;
    }
    catch (int maxLimit) {
        std::cout << "Error: Cannot withdraw more than $" << maxLimit << " per day." << std::endl;
    }

    return 0;
}