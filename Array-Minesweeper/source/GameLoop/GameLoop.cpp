#include "../../header/GameLoop/GameLoop.hpp"
#include "../../header/Time/TimeManager.hpp"
#include <iostream>
#include "..\..\header\Sound\SoundManager.hpp"

GameState GameLoop::current_state = GameState::SPLASH_SCREEN;

GameLoop::GameLoop()
{
	initialize();
}

void GameLoop::initialize()
{
	//create managers
	window_manager = new GameWindowManager;
	game_window = window_manager->getGameWindow();
	event_manager = new EventPollingManager(game_window);

	gameplay_manager = new Gameplay::GameplayManager;

	splash_screen_manager = new SplashScreenManager(game_window);

	//initialize sounds
	Sound::SoundManager::Initialize();
	Sound::SoundManager::PlayBackgroundMusic();

	//initialize time
	Time::TimeManager::initialize();
}

void GameLoop::render()
{
	game_window->clear();
	window_manager->render();

	switch (current_state)
	{
	case GameState::SPLASH_SCREEN:
		splash_screen_manager->render();
		break;

	case GameState::MAIN_MENU:
		break;

	case GameState::GAMEPLAY:
		gameplay_manager->render(*game_window);
		break;
	}

	game_window->display();
}

void GameLoop::update()
{
	Time::TimeManager::update();
	event_manager->update();
	window_manager->update();

	switch (current_state)
	{
	case GameState::SPLASH_SCREEN:
		splash_screen_manager->update();
		break;
	case GameState::MAIN_MENU:
		break;
	case GameState::GAMEPLAY:
		break;
	case GameState::EXIT:
		game_window->close();
		break;
	}

}

GameLoop::~GameLoop()
{
	delete window_manager;
	delete event_manager;
	delete splash_screen_manager;
	delete gameplay_manager;
}

void GameLoop::run()
{
	while (window_manager->isGameWindowOpen())
	{
		event_manager->processEvents();
		update();
		render();
	}
}

void GameLoop::setGameState(GameState state_to_set)
{
	GameLoop::current_state = state_to_set; 
}


