#include "Goal.h"

Goal::Goal()
{
	graph = LoadGraph("goal.png");
	x = 650;
	y = 380;
}

void Goal::Draw()
{
	DrawGraph((int)x, (int)y, graph, TRUE);
}

float Goal::GetX() { return x; }
float Goal::GetY() { return y; }