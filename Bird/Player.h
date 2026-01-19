#pragma once
#include "DxLib.h"

class Player
{
public:
	Player();
	void Update();
	void Draw();
	float GetX();
	float GetY();

private:
	int graph;
	float x, y;
	float velocityY;
	bool onGround;

	const float gravity = 0.6f;
	const float jumpPower = -12.0f;
	const int speed = 5;
	const int groundY = 450;
};
