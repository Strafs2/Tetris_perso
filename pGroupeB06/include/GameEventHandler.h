#ifndef GAMEEVENTHANDLER_H
#define GAMEEVENTHANDLER_H

#pragma once
#include <SFML/Graphics.hpp>
#include "Game.h"

class GameEventHandler {
    public:
        GameEventHandler(Game& game);
        virtual ~GameEventHandler();
        void handleEvents(sf::RenderWindow& window);

    private:
        Game& tetrisGame;
};
#endif // GAMEEVENTHANDLER_H
