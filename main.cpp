#include <SFML/Graphics.hpp>
#include <vector>
#include "bird.h"
#include "pipe.h"

const int WINDOW_WIDTH = 400;
const int WINDOW_HEIGHT = 600;
const float GRAVITY = 0.5f;
const float JUMP_STRENGTH = -9.0f;
const float PIPE_WIDTH = 60.0f;
const float PIPE_GAP = 150.0f;
const float PIPE_SPEED = -6.0f;

void resetGame(Bird& bird, std::vector<Pipe>& pipes, int& score, bool& gameActive, bool& waitingStart) {
    bird = Bird();
    pipes.clear();
    pipes.push_back(Pipe(WINDOW_WIDTH));
    score = 0;
    waitingStart = true;
    gameActive = false;
}

int main() {
    srand(static_cast<unsigned>(time(nullptr)));
    sf::RenderWindow window(sf::VideoMode(WINDOW_WIDTH, WINDOW_HEIGHT), "Flappy Bird");
    window.setFramerateLimit(60);

    sf::Font font;
    if (!font.loadFromFile("C:/Windows/Fonts/Arial.ttf"))
        font.loadFromFile("arial.ttf");

    sf::Text scoreText, startText, restartHint;
    // ... (настройка текста, как в вашем коде)

    Bird bird;
    std::vector<Pipe> pipes;
    pipes.push_back(Pipe(WINDOW_WIDTH));

    int score = 0;
    bool gameActive = false;
    bool waitingStart = true;

    while (window.isOpen()) {
        // ... (обработка событий, логика игры, отрисовка)
        // Используйте классы Bird и Pipe
        // ...
    }

    return 0;
}