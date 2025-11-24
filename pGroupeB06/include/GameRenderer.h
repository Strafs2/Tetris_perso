#ifndef GAMERENDERER_H
#define GAMERENDERER_H

#pragma once
#include <SFML/Graphics.hpp>
#include "Game.h"

class GameRenderer {
    public:
        GameRenderer(Game& game);
        virtual ~GameRenderer();
        void draw(sf::RenderWindow& window);

    private:
        Game& tetrisGame;

        void drawBoard(sf::RenderWindow& window);
        void drawCurrentPiece(sf::RenderWindow& window);
};

#endif // GAMERENDERER_H
