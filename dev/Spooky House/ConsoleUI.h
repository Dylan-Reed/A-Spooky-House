#pragma once

#include <string>

namespace ConsoleUI {

	void clearScreen();

	void pauseForEnter();

	void printSpookyOrange(const std::string& text);

	void printFlickeringBanner(const std::string& bannerText, int flickerCycles = 4);

	int getMenuChoice(int minOption, int maxOption);

}