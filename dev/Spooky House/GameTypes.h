#pragma once

#include <string>

#include <vector>

enum class ItemType {

	MetalPipe,

	LargeDinnerPlate,

	MedKit,

	BasementKey


};

enum class RoomID {

	Foyer,

	Kitchen,

	DiningRoom,

	Staircase,

	UpstairsRoomOne,

	UpstairsRoomTwo,

	UpstairsRoomThree,

	Basement

};

enum class ExploreActionType {

	FlavorText,

	FindItem,

	BossEncounter

};

enum WorldFlag {

	FLAG_NONE = 0,

	FLAG_FOUND_PIPE = 1 << 0,

	FLAG_FOUND_DINNERPLATE = 1 << 1,

	FLAG_FOUND_MEDKIT = 1 << 2,

	FLAG_FOUND_BASEMENT_KEY = 1 << 3,

	FLAG_GLOOP_DEFEATED = 1 << 4,

	FLAG_DOORMAN_DEFEATED = 1 << 5,

	FLAG_DWELLER_DEFEATED = 1 << 6,

	FLAG_STALKER_DEFEATED = 1 << 7,

	FLAG_BASEMENT_UNLOCKED = 1 << 8

};

namespace BitFlags {

	inline void turnOn(int& flags, int mask) {

		flags |= mask;

	}

	inline bool isOn(int flags, int mask) {

		return(flags & mask) != 0;

	}

}

struct Dialogue {

	std::string speakerLine;

	std::vector<std::string> playerChoices;

	std::vector<std::string> enemyResponse;

};

struct ExploreOption {

	std::string promptText;

	ExploreActionType actionType;

	int requiredOrSetFlag;

	ItemType rewardItem;

	std::string resultText;

	std::string alreadyDoneText;

};
