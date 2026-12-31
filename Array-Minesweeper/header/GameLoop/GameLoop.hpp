#pragma once

#include "Gameplay/GameplayManager.hpp"
#include "../Event/EventPollingManager.hpp"
#include "../GameWindow/GameWindowManager.hpp"
#include "../UI/SplashScreen/SplashScreenManager.h"

using namespace GameWindow;
using namespace UI;
using namespace Event;

enum class GameState
{
	SPLASH_SCREEN,
	MAIN_MENU,
	GAMEPLAY,
	EXIT
};

class GameLoop
{
	private:
		GameWindowManager* window_manager;
		EventPollingManager* event_manager;

		Gameplay::GameplayManager* gameplay_manager;

		sf::RenderWindow* game_window;
		SplashScreenManager* splash_screen_manager;

		static GameState current_state;

		void initialize();
		void update();
		void render();

	public:
		GameLoop();
		~GameLoop();

		void run();
		static void setGameState(GameState state_to_set);
};
