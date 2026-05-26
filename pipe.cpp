#include "pipe.h"
#include <SFML/Graphics.hpp>
#include <cstdlib>
#include <ctime>

const float PIPE_WIDTH = 60.0f;
const float PIPE_GAP = 150.0f;
const sf::Color PIPE_COLOR(0, 200, 0);
const int WINDOW_WIDTH = 400;
const int WINDOW_HEIGHT = 600;
const float GRAVITY = 0.5f;
const float JUMP_STRENGTH = -9.0f;
const float PIPE_SPEED = -6.0f;

Pipe::Pipe(float startX) {
    x = startX;
    topHeight = 100 + rand() % 300;
    passed = false;
}

void Pipe::update() { x += PIPE_SPEED; }
bool Pipe::isOffscreen() const { return x + PIPE_WIDTH < 0; }

void Pipe::draw(sf::RenderWindow& window) {
    sf::Texture pipeTexture;
    pipeTexture.loadFromFile("C:/a/andr.png");

    sf::Sprite topPipe(pipeTexture);
    topPipe.setScale(0.5, topHeight * 0.005);
    topPipe.setPosition(x, 0);
    window.draw(topPipe);

    float bottomY = topHeight + PIPE_GAP;
    float bottomHeight = WINDOW_HEIGHT - bottomY;

    sf::Sprite bottomPipe(pipeTexture);
    bottomPipe.setScale(0.5, bottomHeight * 0.006);
    bottomPipe.setPosition(x, bottomY);
    window.draw(bottomPipe);
}

bool Pipe::collidesWith(const sf::FloatRect& birdRect) const {
    sf::FloatRect top(x, 0, PIPE_WIDTH, topHeight);
    sf::FloatRect bottom(x, topHeight + PIPE_GAP, PIPE_WIDTH, WINDOW_HEIGHT - (topHeight + PIPE_GAP));

    return top.intersects(birdRect) || bottom.intersects(birdRect);
}