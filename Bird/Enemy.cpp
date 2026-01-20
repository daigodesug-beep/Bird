#include "Enemy.h"

Enemy::Enemy()
{
	graph = LoadGraph("Resource/Player2.png");
	x = 800;
	y = 420;
}

void Enemy::Update()
{
	x -= 3;
	if (x < -50) x = 800;
}

void Enemy::Draw()
{
	DrawGraph((int)x, (int)y, graph, TRUE);
}

float Enemy::GetX() { return x; }
float Enemy::GetY() { return y; }