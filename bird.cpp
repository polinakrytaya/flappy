#include "bird.h"
#include <SFML/Graphics.hpp>

const float BIRD_RADIUS = 15.0f;
const sf::Color BIRD_COLOR(255, 255, 0);

const int WINDOW_HEIGHT = 600;
const float GRAVITY = 0.5f;
const float JUMP_STRENGTH = -9.0f;

Bird::Bird() {
    x = 100;
    y = WINDOW_HEIGHT / 2;
    velocity = 0;
}

void Bird::jump() { velocity = JUMP_STRENGTH; }
void Bird::update() { velocity += GRAVITY; y += velocity; }

void Bird::draw(sf::RenderWindow& window) {
    sf::Texture birdTexture;
    birdTexture.loadFromFile("C:/a/gg.jpg");
    sf::Sprite bird(birdTexture);
    bird.setScale(0.05, 0.05);
    bird.setPosition(x, y);
    window.draw(bird);
}

sf::FloatRect Bird::getRect() const {
    return sf::FloatRect(x - BIRD_RADIUS, y - BIRD_RADIUS, BIRD_RADIUS * 2, BIRD_RADIUS * 2);
}