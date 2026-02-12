#include <iostream>

int main(int argc, char* argv[]) {
    // argc: number of command-line arguments
    // argv: array of argument strings

    std::cout << "Argument count: " << argc << std::endl;

    for (int i = 0; i < argc; i++) {
        std::cout << "argv[" << i << "] = " << argv[i] << std::endl;
    }

    // Process first arg
    if (!strcmp(argv[1], "make_vault")) {
        // Make a new password vault
    }

    return 0;
}
