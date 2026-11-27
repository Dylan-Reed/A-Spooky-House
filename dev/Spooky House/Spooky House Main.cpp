// Spooky House.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

#include <string>

#include "ConsoleUI.h"

void displayTitleBanner();

int main()
{

	bool isAppRunning = true;

	while (isAppRunning) {

		ConsoleUI::clearScreen();

		displayTitleBanner();

		std::cout << " 1. New Run\n";

		std::cout << " 2. Old Run\n";

		std::cout << " 3. Turn and Run\n";

		int menuChoice = ConsoleUI::getMenuChoice(1, 3);

		switch (menuChoice) {

		case 1:

			std::cout << "\n[You step onto the creaking porch of doom... You find the door is locked... For now.]\n";

			ConsoleUI::pauseForEnter();

			break;

		case 2:

			std::cout << "\n[You check under the floorboards for signs of the past... You find nothing... yet]\n";

			ConsoleUI::pauseForEnter();

			break;

		case 3:


			std::cout << "\nYou wisely turn around and walk back down the mildly decrepit hill.\n";

			isAppRunning = false;

			break;

		}

	}

	return 0;

}

void displayTitleBanner() {

	std::string houseArt = R"(
                          (   )
                         ( ) (
                          ) _ )

                           | |
                      .---'---'---.
                     /   /  |  \   \
                    /___/___|___\___\

                    |  [ ]  _  [ ]  |
                    |      | |      |
               _.-'-|______|_|______|-'-._
            .-'     '---------------'     '-.
          .'   _  .    _        _     .  _   '.
        .'   (_)     (_)      (_)       (_)    '.
    ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
)";


	std::string jaggedTitle = R"(
     ___  ___   ___   ___   ___   ___ 

    | __|/ __| / __| /   \ | _ \ | __|
    | _| \__ \| (__  | - | |  _/ | _| 
    |___||___/ \___| |_|_| |_|   |___|
     '    '     '     '     '     '   
       FROM A RUNDOWN HOUSE ON A MILDLY DECREPIT HILL
    ===================================================
)";


	ConsoleUI::printFlickeringBanner(houseArt + jaggedTitle, 4);

}
