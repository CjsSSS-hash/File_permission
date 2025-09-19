#include <iostream>
#include <cstring>
#include <sys/stat.h>
#include <conio.h>   // for getch()

// Function to set permissions
void setFilePermissions(const char* filename, mode_t mode) {
    if (chmod(filename, mode) != 0) {
        perror("Error setting file permissions");
    } else {
        std::cout << filename << " permissions updated successfully." << std::endl;
    }
}

int main() {
    char filename[50];
    int choice;

    std::cout << "MAIN MENU OF PERMISSION\n";
    std::cout << "---------------------------------\n";
    std::cout << "1. Only Read\n";
    std::cout << "2. Only Write\n";
    std::cout << "3. Exit\n";
    std::cout << "Enter your choice: ";
    std::cin >> choice;

    switch (choice) {
        case 1:
            std::cout << "Enter the file name: ";
            std::cin >> filename;
            setFilePermissions(filename, S_IRUSR); // Read-only for user
            break;

        case 2:
            std::cout << "Enter the file name: ";
            std::cin >> filename;
            setFilePermissions(filename, S_IWUSR); // Write-only for user
            break;

        case 3:
            exit(0);
            break;

        default:
            std::cout << "Invalid choice." << std::endl;
    }

    getch(); // waits for key press before closing
    return 0;
}
