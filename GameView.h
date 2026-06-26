#pragma once
//GameView.h
#ifndef GAMEVIEW_H
#define GAMEVIEW_H
#include <string>
#include "GameModel.h"


class GameView
{
public:
	//显示棋盘和提示信息
	void displayBoard(const GameModel& model) ;
	//显示提示信息
	void displayMessage(const std::string& message)const;
	//显示当前哪个玩家的回合
	void displayCurrentPlayer(char currentPlayer) const;
	//显示获胜者
	void displayWinner(char winner) const;
	//显示平局
	void displayDraw() const;
	std::pair<int, int> getPlayerMove() const;
};

#endif // !GAMEVIEW_H