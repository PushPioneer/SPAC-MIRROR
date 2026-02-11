#include <iostream>
#include <string>
#include <vector>

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cout << "Usage: " << argv[0] << " [message]" << std::endl;
        return 1;
    }

    // 1. Combine all arguments into one string
    std::string message = "";
    for (int i = 1; i < argc; ++i) {
        message += argv[i];
        if (i < argc - 1) message += " ";
    }

    // 2. Build the speech bubble
    std::string dashes(message.length() + 2, '-');
    std::cout << "  " << dashes << std::endl;
    std::cout << "< " << message << " >" << std::endl;
    std::cout << "  " << dashes << std::endl;

    // 3. Print Tux!
    std::cout << "   \\" << std::endl;
    std::cout << "    \\" << std::endl;
    std::cout << "        .--." << std::endl;
    std::cout << "       |o_o |" << std::endl;
    std::cout << "       |:_/ |" << std::endl;
    std::cout << "      //   \\ \\" << std::endl;
    std::cout << "     (|     | )" << std::endl;
    std::cout << "    /'\\_   _/`\\" << std::endl;
    std::cout << "    \\___)=(___/" << std::endl;

    return 0;
}