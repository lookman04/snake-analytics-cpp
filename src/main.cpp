#include <SFML/Graphics.hpp>
#include "Game.hpp"

int main() {
    sf::RenderWindow window(
        sf::VideoMode(sf::Vector2u{800, 600}),
        "Snake Analytics"
    );

    window.setFramerateLimit(60);

    Game game;

    while (window.isOpen()) {
        while (auto event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }

            game.handleEvent(*event);
        }

        game.update();

        window.clear(sf::Color::Black);
        game.render(window);
        window.display();
    }

    return 0;
}
