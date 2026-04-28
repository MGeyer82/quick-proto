#pragma once

#include <iostream>
#include <SFML/Window.hpp>
#include <SFML/Main.hpp>
#include <SFML/Graphics.hpp>

#include "Game.h"

class Player
{
private:
	void initVariables(const Game& game);

	// Player properties
	sf::ConvexShape l_triangle, r_triangle;

public:
	// Constructor / Destructor
	Player(const Game& game);
	~Player();

	// Public functions
};