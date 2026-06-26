//GameView.cpp
#include "GameView.h"
#include <iostream>
void GameView::displayBoard(const GameModel& model)
{
	std::cout << "Current Board:\n";
	std::cout << "  0 1 2\n"; // 打印列号
	std::cout << " -------\n"; // 打印分隔线
	for (int i = 0; i < 3; ++i)
	{
		std::cout << i << "|"; // 打印行号	
		for (int j = 0; j < 3; ++j)
		{   //从GameModel中获取每个单元格的值并打印
			std::cout << model.getCell(i, j);
			if (j < 2) std::cout << "|";
		}
		std::cout << "\n";
		if (i < 2) std::cout << "-----\n";
	}
}

void GameView::displayMessage(const std::string& message) const
{
	std::cout << message << std::endl;
}

void GameView::displayCurrentPlayer(char currentPlayer) const
{
	std::cout << "玩家 " << currentPlayer<<"的回合" << std::endl;
}

void GameView::displayWinner(char winner) const
{
	std::cout << "玩家 " << winner << " 获胜!" << std::endl;
}

void GameView::displayDraw() const
{
	std::cout << "平局!" << std::endl;
}

std::pair<int, int> GameView::getPlayerMove() const
{
	return std::pair<int, int>();
}
