#pragma once

#include <string>

#include <vector>

#include "GameTypes.h"

class Player {

private:

	std::string name_;

	int currentHealth_;

	int maxHealth_;

	int baseAttack_;

	int baseDefense_;

	std::vector<ItemType> inventory_;

public:

	Player (const std::string& playerName = "Doomed Soul");

	std::string getName() const;

	int getCurrentHealth() const;

	int getMaxHealth() const;

	bool isAlive() const;

	int getEffectiveAttack() const;

	int getEffectiveDefense() const;

	void addItem(ItemType item);

	bool hasItem(ItemType item) const;

	int takeDamage(int rawDamage, bool isDefending);

	int useMedkit();

	void displayStatsAndInventory() const;

};
