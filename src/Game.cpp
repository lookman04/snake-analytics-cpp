#include "Game.hpp"

Game::Game()
    : m_isRunning(true) {}

void Game::handleEvent(const sf::Event& event) {
    if (event.is<sf::Event::Closed>()) {
        m_isRunning = false;
    }
}

void Game::update() {
    if (!m_isRunning)
        return;
}

void Game::render(sf::RenderWindow& window) {
    // Nothing to render yet
}
