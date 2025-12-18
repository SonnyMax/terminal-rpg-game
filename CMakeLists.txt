cmake_minimum_required(VERSION 3.26)
project(project)

set(CMAKE_CXX_STANDARD 17)

add_executable(project main.cpp
        Enemies/Enemy/Enemy.cpp
        Enemies/Enemy/Enemy.h
        Hero.cpp
        Hero.h
        Map.cpp
        Map.h
        Inventory/Inventory.cpp Inventory/Inventory.h Inventory/Weapon.cpp Inventory/Weapon.h Inventory/Armor.cpp Inventory/Armor.h Inventory/QuestItem.cpp Inventory/QuestItem.h Inventory/Potion.cpp Inventory/Potion.h
        Inventory/Inventory.cpp
        Map.cpp
        Enemies/Factory/EnemyFactory.cpp
        Enemies/Factory/EnemyFactory.h
        Enemies/Factory/HardEnemyFactory.cpp
        Enemies/Factory/HardEnemyFactory.h
        Enemies/Factory/EasyEnemyFactory.cpp
        Enemies/Factory/EasyEnemyFactory.h
        Enemies/Enemy/Zombie/StrongZombie.cpp
        Enemies/Enemy/Zombie/StrongZombie.h
        Enemies/Enemy/Zombie/WeakZombie.cpp
        Enemies/Enemy/Zombie/WeakZombie.h
        Game.cpp
        Enemies/Enemy/Carp/WeakCarp.cpp
        Enemies/Enemy/Carp/WeakCarp.h
        Enemies/Enemy/Carp/StrongCarp.cpp
        Enemies/Enemy/Carp/StrongCarp.h
        Enemies/Enemy/MutantRatBoss/StrongMutantRatBoss.cpp
        Enemies/Enemy/MutantRatBoss/StrongMutantRatBoss.h
        Enemies/Enemy/MutantRatBoss/WeakMutantRatBoss.cpp
        Enemies/Enemy/MutantRatBoss/WeakMutantRatBoss.h
        Enemies/EnemyRegister/EnemyRegister.cpp
        Enemies/EnemyRegister/EnemyRegister.h)
