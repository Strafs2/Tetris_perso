#include "GameEventHandler.h"

GameEventHandler::GameEventHandler(Game& game) : tetrisGame(game)
{
    //ctor
}


GameEventHandler::~GameEventHandler()
{
    //dtor
}


void GameEventHandler::handleEvents(sf::RenderWindow& window)
{
    sf::Event event;
    while (window.pollEvent(event)) {
        if (event.type == sf::Event::Closed) {
            window.close();
        }

        // Gestion des mouvements de pièce
        if (event.type == sf::Event::KeyPressed) {
            if (event.key.code == sf::Keyboard::Left) {
                tetrisGame.movePieceLeft();
            } else if (event.key.code == sf::Keyboard::Right) {
                tetrisGame.movePieceRight();
            } else if (event.key.code == sf::Keyboard::Down) {
                tetrisGame.movePieceDown();
            }
        }

        // Gestion de la rotation
        if (event.type == sf::Event::KeyPressed && event.key.code == sf::Keyboard::Up) {
            tetrisGame.rotatePiece();
        }
    }
}
