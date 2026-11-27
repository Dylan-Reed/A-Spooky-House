#include "ConsoleUI.h"

#include <iostream>

#include <stdexcept>

#include "windows.h"

namespace ConsoleUI {

	void enableAnsiColors() {


			HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);

			DWORD dwMode = 0;

			if (hOut != INVALID_HANDLE_VALUE && GetConsoleMode(hOut, &dwMode)) {

				dwMode |= ENABLE_VIRTUAL_TERMINAL_PROCESSING;

				SetConsoleMode(hOut, dwMode);

			}

		}

	void clearScreen() {

		std::system("cls");

		enableAnsiColors();
	}

	void pauseForEnter() {

		std::cout << "\nPress Enter to continue...";

		std::string dummyLine;

		std::getline(std::cin, dummyLine);

	}

	void printSpookyOrange(const std::string& text) {

		enableAnsiColors();

		std::cout << "\033[38;5;202m" << text << "\033[0m";
	
	}

	void printFlickeringBanner(const std::string& bannerText, int flickerCycles) {

		enableAnsiColors();

		for (int i = 0; i < flickerCycles; i++) {

			std::cout << "\033[H";

			std::cout << "\033[38;5;130m" << bannerText << "\033[0m";

			std::cout.flush();

			Sleep(110);

			std::cout << "\033[H";

			std::cout << "\033[38;5;208m" << bannerText << "\033[0m";

			std::cout.flush();

			Sleep(140);

		}

		std::cout << "\033[H";

		std::cout << "\033[38;5;208m" << bannerText << "\033[0m";

		std::cout.flush();

	}

	int getMenuChoice(int minOption, int maxOption) {

		std::string rawInput;

		while (true) {

			std::cout << "\nEnter your choice (" << minOption << "-" << maxOption << "): ";

			std::getline(std::cin, rawInput);

			try {

				std::size_t parsedLength = 0;

				int parsedChoice = std::stoi(rawInput, &parsedLength);

				if (parsedLength != rawInput.length()) {

					std::cout << "Not a clean number. Try again\n";

					continue;

				}

				if (parsedChoice < minOption || parsedChoice > maxOption) {


					std::cout << "Pick a number between " << minOption << " and " << maxOption << ".\n";

					continue;

				}

				return parsedChoice;

			}

			catch (const std::exception&) {

				std::cout << "Invalid input. Enter a valid number.\n";

			}

		}

	}

}