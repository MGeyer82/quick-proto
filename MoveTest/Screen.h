#pragma once
#include <iostream>
#include <SFML/Window.hpp>
#include <SFML/Main.hpp>
#include <SFML/Graphics.hpp>

class Screen
{
	public:
		unsigned int screen_width;
		unsigned int screen_height;
		std::string title;

		// Grid and pixels describe the screen space in different ways 
		// (grid: 5x5 pixel cells, pixels: individual RGBA values for each pixel), but they are kept in sync by 
		// the drawCellToBuffer and clearCellFromBuffer functions
		std::vector<int> grid{};			// 2D grid represented as a 1D vector
		std::vector<uint8_t> pixels{};		// RGBA pixel buffer for the entire screen

		// Screen dimensions and cell size in pixels
		unsigned int screen_width;
		unsigned int screen_height;
		int cell_size; // square cells, so only one dimension is needed

		int grid_row_size;
		int grid_col_size;

		sf::RenderWindow window;
		sf::Vector2u size{};
		sf::Texture texture;
		sf::Sprite sprite;

		std::vector<sf::Vector2i> active_cells;		  // Store the positions of active cells for optimized updates
		std::vector<sf::Vector2i> next_active_cells;  // Store the positions of cells that will become active in the next frame

		Screen(unsigned int width, unsigned int height, std::string title);
		~Screen();
		void display();
		void draw();
		bool validGridRange(int x_pos, int y_pos);
		bool emptyGridSpace(int x_index, int y_index);
		void handleEvents();
		void updatePositions(std::vector<sf::Vector2i>& active, std::vector<sf::Vector2i>& next_active);
		void drawScreen(sf::RenderWindow& window, sf::Texture& texture, sf::Sprite& sprite);
		void updateScreen(Screen& screen);
};