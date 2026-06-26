//GameModel.cpp
#include "GameModel.h"
#include <iostream>

//构造函数初始化棋盘为空格，并设置当前玩家为'X'
GameModel::GameModel()
{for(int i = 0; i < 3; i++)
	{
		for(int j = 0; j < 3; j++)
		{
			board[i][j] = ' ';
		}
	}
	currentPlayer = 'X';
}

char GameModel::getCurrentPlayer() const
{
	return currentPlayer;
}

char GameModel::getCell(int row, int col) const
{
	return board[row][col];
}

bool GameModel::makeMove(int row, int col)
{
	//1.检查坐标是否在0到2之间
	if (row < 0 || row > 2 || col < 0 || col > 2)
	{
		return false;
	}
	//2.检查该位置是否为空
	if (board[row][col] != ' ')
	{
		return false;
	}
	//3.在该位置放置当前玩家的棋子
	board[row][col] = currentPlayer;
	return true;
}

bool GameModel::isWin() const
{
	//检查行
	for (int i = 0; i < 3; i++)
	{
		if (board[i][0] == currentPlayer && board[i][1] == currentPlayer && board[i][2] == currentPlayer)
		{
			return true;
		}
	}
	//检查列
	for (int j = 0; j < 3; j++)
	{
		if (board[0][j] == currentPlayer && board[1][j] == currentPlayer && board[2][j] == currentPlayer)
		{
			return true;
		}
	}
	//检查对角线
	if (board[0][0] == currentPlayer && board[1][1] == currentPlayer && board[2][2] == currentPlayer)
	{
		return true;
	}
	if (board[0][2] == currentPlayer && board[1][1] == currentPlayer && board[2][0] == currentPlayer)
	{
		return true;
	}
	//没有获胜者
	return false;
}

bool GameModel::isDraw() const
{
	//只有在没有获胜者的情况下，且棋盘已满时才算平局
	if (!isWin())
	{
		for (int i = 0; i < 3; i++)
		{
			for (int j = 0; j < 3; j++)
			{
				if (board[i][j] == ' ')
				{
					return false;
				}
			}
		}
		return true;
	}
	return false;
}

//切换玩家
void GameModel::switchPlayer()
{
	if (currentPlayer == 'X')
	{
		currentPlayer = 'O';
	}
	else
	{
		currentPlayer = 'X';
	}
}
