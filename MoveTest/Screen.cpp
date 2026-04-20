#include <iostream>
#include <SFML/Window.hpp>
#include <SFML/Main.hpp>
#include <SFML/Graphics.hpp>

#include "Screen.h"

Screen::Screen(unsigned int width, unsigned int height, std::string title)
{
	// constructor implementation
		// Set the dimensions, title, and create the window
	sf::RenderWindow window(sf::VideoMode({ width, height }), title);
	window.setFramerateLimit(60);

}

Screen::~Screen()
{
	// destructor implementation
}

void Screen::display()
{
	// display implementation
}

bool Screen::validGridRange(int x_pos, int y_pos)
{
	if ((x_pos < 0 || x_pos >= (grid_row_size)) ||
		(y_pos < 0 || y_pos >= (grid_col_size)))
	{

		return false;
	}

	return true;
}

bool Screen::emptyGridSpace(int x_index, int y_index)
{
	if (cell(x_index, y_index) == 0) return true;
	return false;
}

void Screen::draw()
{
	texture.update(pixels.data());

	window.clear();
	window.draw(sprite);
	window.display();
}

void Screen::handleEvents()
{
	while (const std::optional<sf::Event> event = window.pollEvent())
	{
		// 'getIf' returns a pointer to the event subtype.
		// 'is' returns true if event subtype matches the template parameter, false otherwise.
		// Close the window
		if (event->is<sf::Event::Closed>())
			window.close();
	}
}

void Screen::updatePositions(std::vector<sf::Vector2i>& active, std::vector<sf::Vector2i>& next_active)
{
	next_active.clear();
	active.swap(next_active);
}

void Screen::drawScreen(sf::RenderWindow& window, sf::Texture& texture, sf::Sprite& sprite)
{
	texture.update(pixels.data());
	window.clear();
	window.draw(sprite);
	window.display();
}

void Screen::updateScreen(Screen& screen)
{
	// master loop
	while (window.isOpen())
	{

		handleEvents();
		updatePositions(active_cells, next_active_cells);
		drawScreen(window, texture, sprite);

		// handle inputs
		if (sf::Mouse::isButtonPressed(sf::Mouse::Button::Left))
		{
			addPixels(window, active_cells);
		}
	}
}