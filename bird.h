#ifndef BIRD_H
#define BIRD_H

#include <SFML/Graphics.hpp>

class Bird {
public:
    float x, y, velocity;
    Bird();
    void jump();
    void update();
    void draw(sf::RenderWindow& window);
    sf::FloatRect getRect() const;
};

#endif // BIRD_H