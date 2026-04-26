#pragma once

#include <iostream>
#include <SFML/Window.hpp>
#include <SFML/Main.hpp>
#include <SFML/Graphics.hpp>

/*
	Wrapper class for SFML's window creation, event handling, and rendering - aka game engine
*/
class Game
{
private:
	void initVariables();
	void initWindow();
	void initShapes();

	sf::VideoMode video_mode;
	sf::RenderWindow* window;
	sf::Vector2u window_size {800, 600};

public:
	// Constructor / Destructor
	Game();
	~Game();

	sf::ConvexShape l_triangle, r_triangle;

	// Getters / Setters
	const bool running() const;

	// Functions
	void pollEvents();
	void update();
	void render();

};