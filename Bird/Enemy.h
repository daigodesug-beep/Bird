#pragma once
#include "DxLib.h"

class Enemy
{
public:
	Enemy();
	void Update();
	void Draw();
	float GetX();
	float GetY();

private:
	int graph;
	float x, y;
};