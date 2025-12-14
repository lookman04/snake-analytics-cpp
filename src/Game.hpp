#ifndef GAME_HPP
#define GAME_HPP

#include <SFML/Graphics.hpp>

class Game {
public:
    Game();

    void handleEvent(const sf::Event& event);
    void update();
    void render(sf::RenderWindow& window);

private:
    bool m_isRunning;
};

#endif
