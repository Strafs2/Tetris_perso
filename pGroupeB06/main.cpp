#include <SFML/Graphics.hpp>
#include "Game.h"
#include "GameEventHandler.h"
#include "GameRenderer.h"

int main() {


    const int rows = 20;
    const int cols = 10;
    const int borderSize = 30;


    Game tetrisGame(rows, cols , borderSize);
    GameEventHandler eventHandler(tetrisGame);
    GameRenderer gameRenderer(tetrisGame);

    // Créer une fenêtre SFML
    sf::RenderWindow window(sf::VideoMode(800, 800), "SFML Tetris");

    while (window.isOpen()) {
        // Gérer les événements
        eventHandler.handleEvents(window);

        // Logique de jeu ici
        tetrisGame.run();

        // Effacer l'écran
        window.clear();

        // Dessiner le contenu du jeu
        gameRenderer.draw(window);

        // Afficher tout à l'écran
        window.display();

        if(tetrisGame.isGameOver())
        {
            break;
        }
    }

    return 0;
}
