#pragma once

#include <iostream>
#include <SFML/Window.hpp>
#include <SFML/Main.hpp>
#include <SFML/Graphics.hpp>

#include "Player.h"

/*
	Wrapper class for SFML's window creation, event handling, and rendering - aka game engine
*/
class Game
{
private:
	void initVariables();
	void initWindow();
	void initObjects();

	// Window and window properties
	sf::VideoMode video_mode;
	sf::RenderWindow* window;
	sf::Vector2u window_size {800, 600};

	// Game objects
	Player* player;

public:
	// Constructor / Destructor
	Game();
	~Game();

	// Getters / Setters
	bool getRunStatus() const;
	sf::Vector2u getWindowSize() const;

	// Functions
	void pollEvents();
	void update();
	void draw();
	void drawPlayer();
	void render();

};