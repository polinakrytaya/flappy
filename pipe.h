#ifndef PIPE_H
#define PIPE_H

#include <SFML/Graphics.hpp>
#include <vector>
#include "bird.h"

class Pipe {
public:
    float x, topHeight;
    bool passed;
    Pipe(float startX);
    void update();
    void draw(sf::RenderWindow& window);
    bool isOffscreen() const;
    bool collidesWith(const sf::FloatRect& birdRect) const;
};

#endif // PIPE_H