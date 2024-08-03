cmake_minimum_required(VERSION 3.10)
project(YourProjectName)

set(CMAKE_CXX_STANDARD 11)

# List of all your source files
set(SOURCE_FILES
        Die.cpp
        FinalBoss.cpp
        Game.cpp
        Hero.cpp
        inputValidation.cpp
        InventoryItem.cpp
        main.cpp
        MinorBoss.cpp
        Space.cpp
        Space1.cpp
        Space2.cpp
        Space3.cpp
        Space4.cpp
        Space5.cpp
        Space6.cpp
        Start.cpp
        Character.cpp
)

# Add an executable with the above sources
add_executable(final ${SOURCE_FILES})
