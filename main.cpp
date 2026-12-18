#include <iostream>
#include <thread>
#include <chrono>

void pause(int milliseconds) {
    std::this_thread::sleep_for(std::chrono::milliseconds(milliseconds));
}

int main() {
        std::string choice;
        int annoyance = 0;

// this is the opening line
    	std::cout << "Hello user..\n";
	pause(2500);
	std::cout << "Im A.T Your Personal Assistance. \n";
	pause(2500);
	std::cout << "\033[2J\033[H";
	std::cout << "How Annoying Do you want me to be..\n";
	pause(1000);
	std::cout << "//Not Annoying \n";
	pause(500);
        std::cout << "//Mildly Annoying \n";
	pause(500);
	std::cout << "//Annoying \n";
	pause(500);

     while (annoyance == 0) {
             std::cout << "Choose one:...\n";
	     std::cin >> choice;
     }


// annoyance list
   
}
