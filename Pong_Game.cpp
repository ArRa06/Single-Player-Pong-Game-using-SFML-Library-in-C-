#include <SFML/Graphics.hpp>
#include "Bat.h"
#include "Ball.h"
#include <sstream>

using namespace sf;

int main() {
    // Create window
    VideoMode vm(1920, 1080);
    RenderWindow window(vm, "Pong", Style::Fullscreen);
    int score = 0;
    int lives = 3;
    // Create bat and ball
    Bat bat(1920 / 2, 1080 - 50);
    Ball ball(1920 / 2, 0);
    // Load font
    Font font;
    font.loadFromFile("/home/iteradmin/Desktop/Rachit_Gupta/GPWC/KOMIKAP_.ttf");
    // Create HUD
    Text hud;
    hud.setFont(font);
    hud.setCharacterSize(75);
    hud.setFillColor(Color::White);
    hud.setPosition(20, 20);
    Clock clock;
    bool coli;
    while (window.isOpen()) {
        // Handle events
        Event event;
        while (window.pollEvent(event)) {
            if (event.type == Event::Closed)
                window.close();
        }
        if (Keyboard::isKeyPressed(Keyboard::Escape)) window.close();
        if (Keyboard::isKeyPressed(Keyboard::Left)) bat.moveLeft(); else bat.stopLeft();
        if (Keyboard::isKeyPressed(Keyboard::Right)) bat.moveRight(); else bat.stopRight();
        // Update game
        Time dt = clock.restart();
        bat.update(dt);
        ball.update(dt);
        std::stringstream ss;
        ss << "Score:" << score << " Lives:" << lives;
        hud.setString(ss.str());
        // Collision handling
        if (ball.getPosition().intersects(bat.getPosition()) && coli == false) {
            ball.reboundBatOrTop();
            score++;
            coli = true;
        }
        if (ball.getPosition().left < 0 || ball.getPosition().left + ball.getPosition().width > window.getSize().x) {
            ball.reboundSides();
        }
        if (ball.getPosition().top > window.getSize().y) {
            ball.reboundBottom();
            lives--;
            if (lives < 1) {
                score = 0;
                lives = 3;
            }
        }
        if (ball.getPosition().top < 0) {
            ball.reboundBatOrTop();
            coli = false;
        }
        // Draw everything
        window.clear();
        window.draw(hud);
        window.draw(bat.getShape());
        window.draw(ball.getShape());
        window.display();
    }
    return 0;
}