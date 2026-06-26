#pragma once
#ifndef GAMEMODEL_H
#define GAMEMODEL_H

class GameModel
{public:
	GameModel();//构造函数初始化棋盘
	char getCurrentPlayer() const;
	char getCell(int row, int col) const;
	bool makeMove(int row, int col);//落子
	bool isWin() const;//判断是否有人获胜
	bool isDraw() const;//判断是否平局
	void switchPlayer();//切换玩家

private:
	char board[3][3];//棋盘
	char currentPlayer;//当前玩家
};
#endif
