#include "Player.h"

Player::Player()
{
	graph = LoadGraph("Resource/Player1.png");
	x = 100;
	y = 300;
	velocityY = 0.0f;
	onGround = false;
}

void Player::Update()
{
	// 横移動
	
	if (CheckHitKey(KEY_INPUT_LEFT)) x -= speed;
	if (CheckHitKey(KEY_INPUT_RIGHT)) x += speed;

	// ジャンプ
	
	if (CheckHitKey(KEY_INPUT_SPACE) && onGround)
	{
		velocityY = jumpPower;
		onGround = false;
	}

	// 重力

	velocityY += gravity;
	y += velocityY;

	// 地面判定

	if (y >= groundY)
	{
		y = groundY;
		velocityY = 0;
		onGround = true;
	}
}

void Player::Draw()
{
	DrawGraph((int)x, (int)y, graph, TRUE);
}

float Player::GetX() { return x; }
float Player::GetY() { return y; }