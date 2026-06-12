#pragma once
#include <Geode/Geode.hpp>

using namespace geode::prelude;

// Расширяем стандартное перечисление сложностей игры
enum CustomDemonRating {
    EXTREME_DEMON = 6, // Стандартный последний демон в GD
    GRANDPA_DEMON = 7,
    INFINITY_DEMON = 8,
    SUPER_DEMON = 9
};

// Класс, который будет отвечать за подмену спрайтов в игре
class CustomDemonManager {
public:
    static const char* getIconForDifficulty(int difficulty) {
        switch (difficulty) {
            case GRANDPA_DEMON:  return "grandpa_demon.png";
            case INFINITY_DEMON: return "infinity_demon.png";
            case SUPER_DEMON:    return "super_demon.png";
            default:             return "difficulty_demons_06_001.png"; // Дефолтный экстрим
        }
    }
};

