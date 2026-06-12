#include <Geode/Geode.hpp>
#include <Geode/modify/GJGameLevel.hpp>
#include "Demons.hpp"

using namespace geode::prelude;

// Перехватываем класс уровня, чтобы подменить сложность
class $modify(MyLevelHook, GJGameLevel) {
    
    // Хукаем функцию, которая определяет, какая иконка демона должна быть у уровня
    const char* getDemonIcon() {
        // Получаем кастомный ID сложности, сохраненный в уровне
        // (в реальном моде мы бы читали его из описания или кастомного сохранения)
        int customDifficulty = this->m_fields->m_customDemonId; 

        if (customDifficulty >= GRANDPA_DEMON) {
            return CustomDemonManager::getIconForDifficulty(customDifficulty);
        }

        // Если это обычный уровень, возвращаем стандартное поведение GD
        return GJGameLevel::getDemonIcon();
    }
};

// Инициализация мода Geode
$execute {
    log::info("Мод на Супер-Демонов (Grandpa, Infinity, Super) успешно загружен в Geode!");
}

