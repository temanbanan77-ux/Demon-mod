cmake_minimum_required(VERSION 3.13)

# Название нашего проекта мода
project(SuperDemonsMod)

set(CMAKE_CXX_STANDARD 17)

# Указываем, какие C++ файлы нужно скомпилировать
add_library(${PROJECT_NAME} SHARED
    src/main.cpp
)

# Здесь мы симулируем подключение к заголовкам Geode
# В реальной среде Geode SDK автоматически связывает библиотеки игры
target_include_directories(${PROJECT_NAME} PRIVATE 
    src/
)

message(STATUS "Конфигурация для сборки мода '${PROJECT_NAME}' готова!")

