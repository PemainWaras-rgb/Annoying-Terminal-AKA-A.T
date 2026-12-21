#include <chrono>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>
#include <thread>

void pause(int milliseconds) {
  std::this_thread::sleep_for(std::chrono::milliseconds(milliseconds));
}

void popup(const std::string &message) {
  std::string command = "zenity --info --text='" + message + "' &";
  system(command.c_str());
}

void randomEvent() { std::cout << "its gambling time"; }
void openTerminal() { system("konsole &"); }

int main() {
  std::string choice;
  std::string bFace = R"(          0000000000000
       0000000000000000000
     0000               0000
   000                     000
  000                       000
 000       888       888     000
 000       888       888     000
000                           000
000                           000
000     77               77   000
 000      777           777   000
  000       7777777777777    000
   000                     000
     0000               0000
       0000000000000000000
          0000000000000)";

  int annoyance = 0;

  // this is the opening line
  std::cout << bFace << "\n";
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

  // annoyance
  while (annoyance == 0) {
    std::cout << "Choose one:...\n";
    std::getline(std::cin, choice);

    if (choice == "Not Annoying") {
      annoyance = 1;
    } else if (choice == "Mildly Annoying") {
      annoyance = 2;
    } else if (choice == "Annoying") {
      annoyance = 3;
    } else {
      std::cout << "That's not an option.\n";
    }
  }

  if (annoyance == 1) {
    std::cout << "\033[2J\033[H";
    std::cout << "Ahhh boooringg..\n";
    pause(1000);
  } else if (annoyance == 2) {
    std::cout << "\033[2J\033[H";
    std::cout << "this is where it gets interesting..\n";
  } else if (annoyance == 3) {
    std::cout << "\033[2J\033[H";
    std::cout << "Dont regret about your choice:)))\n";
    popup("I am watching you..");

    int seconds = 0;
    while (true) {
      pause(1000);
      seconds++;

      if (seconds % 25 == 0) {
        popup("its gambling time!");
        system("konsole -e fastfetch &");
        int Event = rand() % 3 + 1;
        pause(5000);
        if (Event == 1) {
          popup("haha you got scammed");
          popup("haha you got scammed");
          popup("haha you got scammed");
          popup("haha you got scammed");
          popup("haha you got scammed");
        } else if (Event == 2) {
          popup("congrats you got a new terminal");
          pause(2500);
          system("konsole -e fastfetch &");
        } else if (Event == 3) {
          popup("theres a new file in your system!");
        }
      }
    }
  }
}
