#pragma once
#include "DxLib.h"

class Goal
{
public:
	Goal();
	void Draw();
	float GetX();
	float GetY();

private:
	int graph;
	float x, y;
};