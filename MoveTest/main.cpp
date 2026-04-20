#include <iostream>
#include <SFML/Window.hpp>
#include <SFML/Main.hpp>
#include <SFML/Graphics.hpp>

#include "Screen.h"
#include "Player.h"

#define RGBA_SIZE 4

// Screen dimensions and cell size in pixels
unsigned int screen_width = 800;
unsigned int screen_height = 600;
int cell_size = 5; // square cells, so only one dimension is needed

// Divide the window into a grid consisting of 5x5 pixel squares
int grid_row_size = screen_width / cell_size;  // 160 (159 w/ zero index)
int grid_col_size = screen_height / cell_size; // 120 (119 w/ zero index)

// Helper function to easily access grid cells using x and y coordinates
inline int& cell(int x, int y)
{
	return grid[y * grid_row_size + x];
}

// add pixels that make up a cell of the grid to the texture buffer
void drawCellToBuffer(int grid_x, int grid_y)
{
	int start_x = grid_x * cell_size;
	int start_y = grid_y * cell_size;

	for (int dy = 0; dy < cell_size; ++dy)
	{
		for (int dx = 0; dx < cell_size; ++dx)
		{
			int px = start_x + dx;
			int py = start_y + dy;

			setPixel(px, py, 255, 255, 255, 255); // white sand
		}
	}
}

// clear pixels that make up a cell of the grid from the texture buffer
void clearCellFromBuffer(int grid_x, int grid_y)
{
	int start_x = grid_x * cell_size;
	int start_y = grid_y * cell_size;

	for (int dy = 0; dy < cell_size; ++dy)
	{
		for (int dx = 0; dx < cell_size; ++dx)
		{
			int px = start_x + dx;
			int py = start_y + dy;

			setPixel(px, py, 0, 0, 0, 255); // black background
		}
	}
}

// While click held...
void addPixels(sf::RenderWindow& window, std::vector<sf::Vector2i>& active)
{
	// first get the current position of the mouse relative to the window...
	sf::Vector2i mouse_pos = sf::Mouse::getPosition(window);

	if (!validPositionRange(mouse_pos)) return;

	// then use integer division to truncate (floor), then multiply by cell size to snap to pixel coordinates
	sf::Vector2i grid_pos = (mouse_pos / cell_size);

	// Set the corresponding grid cell to 1 (indicating it's active)
	cell(grid_pos.x, grid_pos.y) = 1;
	drawCellToBuffer(grid_pos.x, grid_pos.y);
	active.push_back({ grid_pos.x, grid_pos.y });

}

int main()
{
	// Set the dimensions, title, and create the window
	Screen screen(screen_width, screen_height, "Test Prototype");
	screen.updateScreen(screen);

	return 0;
}