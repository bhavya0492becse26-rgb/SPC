/* bank processes a sequence of deposit and withdrawal requests for one account.

Write a C program that processes all transactions in their input order using the following rules.

Initial conditions
The initial balance is provided as input.
The account starts unlocked.
The total amount successfully withdrawn starts at 0.
The consecutive failed-withdrawal count starts at 0.
Transaction types
D amount — deposit money.
W amount — withdraw money.
All amounts are positive integers.

Deposit rules
If the account is unlocked:

Add the amount to the balance.
Count the transaction as successful.
Reset the consecutive failed-withdrawal count to 0.
Withdrawal rules
If the account is unlocked, evaluate a withdrawal in this exact order:







For a successful withdrawal:

Deduct the amount from the balance.
Add the amount to the total successfully withdrawn.
Count the transaction as successful.
Reset the consecutive failed-withdrawal count to 0.
For a failed withdrawal:

Do not change the balance or total withdrawn.
Count the transaction as failed.
Increase the consecutive failed-withdrawal count by 1.
Account-locking rule
After three consecutive failed withdrawals, the account becomes permanently locked.

Once locked:

Ignore every remaining transaction, including deposits.
Count each remaining transaction as ignored.
Do not change the balance.
The third failed withdrawal is counted as failed, not ignored.



*/

#include <stdio.h>
#include <stdbool.h>

int main() {
    long long balance;
    int numTransactions;

    // Read initial balance and number of transactions
    if (scanf("%lld %d", &balance, &numTransactions) != 2) {
        return 0;
    }

    bool isLocked = false;
    long long totalWithdrawn = 0;
    int consecutiveFailed = 0;

    int successfulCount = 0;
    int failedCount = 0;
    int ignoredCount = 0;

    for (int i = 0; i < numTransactions; i++) {
        char type;
        long long amount;

        // " %c" skips leading whitespace/newlines before reading the character
        if (scanf(" %c %lld", &type, &amount) != 2) {
            break;
        }

        // If permanently locked, ignore all remaining transactions
        if (isLocked) {
            ignoredCount++;
            continue;
        }

        if (type == 'D') {
            balance += amount;
            successfulCount++;
            consecutiveFailed = 0;
        } else if (type == 'W') {
            // Standard failure condition: insufficient balance
            if (amount <= balance) {
                balance -= amount;
                totalWithdrawn += amount;
                successfulCount++;
                consecutiveFailed = 0;
            } else {
                failedCount++;
                consecutiveFailed++;
                if (consecutiveFailed == 3) {
                    isLocked = true;
                }
            }
        }
    }

    printf("Final Balance: %lld\n", balance);
    printf("Total Withdrawn: %lld\n", totalWithdrawn);
    printf("Successful: %d\n", successfulCount);
    printf("Failed: %d\n", failedCount);
    printf("Ignored: %d\n", ignoredCount);
    printf("Account Status: %s\n", isLocked ? "LOCKED" : "UNLOCKED");

    return 0;
}








