#include "Player.h"

#include <iostream>

#include <random>

Player::Player(const std::string& playerName) {

	name_ = playerName;

	maxHealth_ = 100;

	currentHealth_ = 100;

	baseAttack_ = 6;

	baseDefense_ = 2;

}

std::string Player::getName() const {

	return name_;

}

int Player::getCurrentHealth() const {

	return currentHealth_;

}

int Player::getMaxHealth() const {

	return maxHealth_;

}

bool Player::isAlive() const {

	return currentHealth_ > 0;

}

int Player::getEffectiveAttack() const {

	int totalAttack = baseAttack_;

	if (hasItem(ItemType::MetalPipe)) {

		totalAttack += 10;

	}

	return totalAttack;

}

int Player::getEffectiveDefense() const {

	int totalDefense = baseDefense_;

	if (hasItem(ItemType::LargeDinnerPlate)) {

		totalDefense += 8;

	}

	return totalDefense;

}

void Player::addItem(ItemType item) {

	if (!hasItem(item)) {

		inventory_.push_back(item);

	}

}

bool::Player::hasItem(ItemType item) const {

	for (std::size_t i = 0; i < inventory_.size(); i++) {

		if (inventory_[i] == item) {

			return true;
		}

	}

	return false;

}

int Player::takeDamage(int rawDamage, bool isDefending) {

	int reducedDamage = rawDamage - getEffectiveDefense();

	if (reducedDamage < 1) {

		reducedDamage = 1;

	}

	if (isDefending) {

		reducedDamage /= 2;

		if (reducedDamage < 1) {

			reducedDamage = 1;

		}

	}

	currentHealth_ -= reducedDamage;

	if (currentHealth_ < 0) {

		currentHealth_ = 0;

	}

	return reducedDamage;

}

int Player::useMedkit() {

	if (!hasItem(ItemType::MedKit)) {

		return 0;

	}

	static std::random_device rd;

	static std::mt19937 gen(rd());

	std::uniform_int_distribution<int> healRoll(1, 30);

	int healAmount = healRoll(gen);

	int previousHealth = currentHealth_;

	currentHealth_ += healAmount;

	if (currentHealth_ > maxHealth_) {

		currentHealth_ = maxHealth_;

	}

	return currentHealth_ - previousHealth;

}

void Player::displayStatsAndInventory() const {

	std::cout << "\n--- " << name_ << " ---\n";

	std::cout << "Health:  " << currentHealth_ << " / " << maxHealth_ << "\n";

	std::cout << "Attack:  " << getEffectiveAttack() << "\n";

	std::cout << "Defense: " << getEffectiveDefense() << "\n";

	std::cout << "Items:   ";

	if (inventory_.empty()) {

		std::cout << "You have nothing. Gods save your soul.\n";

		return;

	}

	for (std::size_t i = 0; i < inventory_.size(); i++) {

		switch (inventory_[i]) {

		case ItemType::MetalPipe:

			std::cout << "[Metal Pipe (+10 ATK)] ";

			break;


		case ItemType::LargeDinnerPlate:

			std::cout << "[Large Dinnerplate (+8 DEF)] ";

			break;


		case ItemType::MedKit:

			std::cout << "[Medkit (Random Heal)] ";

			break;


		case ItemType::BasementKey:

			std::cout << "[Basement Key] ";

			break;

		}

	}

	std::cout << "\n";

}