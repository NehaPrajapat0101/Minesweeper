#include "../../../header/GameLoop/Gameplay/Cell.h"
#include "../../../header/UI/UIElements/Button/Button.h"
#include <iostream>

namespace Gameplay
{
	Cell::Cell(float width, float height, sf::Vector2i position)
	{
		initialization(width, height, position);
	}

	void Cell::initialization(float width, float height, sf::Vector2i position)
	{
		this->position = position;
		sf::Vector2f float_position(static_cast<float>(position.x), static_cast<float>(position.y));
		cell_button = new Button(cell_texture_path, float_position, width*Cell::slice_count, height);
	}

	void Cell::render(sf::RenderWindow& window)
	{
		if (cell_button)
		{
			cell_button->render(window);
		}
	}

	CellState Cell::getCellState() const
	{
		return current_cell_state;
	}

	void Cell::setCellState(CellState state)
	{
		current_cell_state = state;
	}

	CellType Cell::getCellType() const
	{
		return cell_type;
	}

	void Cell::setCellType(CellType type) const
	{
		cell_type = type;
	}

}