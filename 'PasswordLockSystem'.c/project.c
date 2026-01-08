#include <stdio.h>

int main() {
    int storedPassword = 1234;   // Step 1: Fixed password
    int enteredPassword;
    int maxAttempts = 3;         // Step 2: Maximum attempts
    int attemptsLeft = maxAttempts;

    // Step 3: Loop for limited attempts
    while (attemptsLeft > 0) {

        // Step 4: Ask user to enter password
        printf("Enter password: ");

        // Step 5: Read password
        scanf("%d", &enteredPassword);

        // Step 6: Compare passwords
        if (enteredPassword == storedPassword) {
            // Step 7: Success message
            printf("✅ Access Granted! Login Successful.\n");
            break;
        } else {
            // Step 8: Wrong password
            attemptsLeft--;
            printf("❌ Wrong Password! Attempts left: %d\n", attemptsLeft);
        }
    }

    // Step 10: Account locked message
    if (attemptsLeft == 0) {
        printf("🔒 Account Blocked! Too many failed attempts.\n");
    }

    return 0;
}
