#include "DxLib.h"
#include "Player.h"
#include "Enemy.h"
#include "Goal.h"
#include <cmath>

int imageHandle;
int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int)
{
	ChangeWindowMode(TRUE);
	SetGraphMode(800, 600, 32);
	if (DxLib_Init() == -1) return -1;
	SetDrawScreen(DX_SCREEN_BACK);

	Player player;
	Enemy enemy;
	Goal goal;

	bool gameClear = false;
	bool gameOver = false;

	while (ProcessMessage() == 0 && CheckHitKey(KEY_INPUT_ESCAPE) == 0)
	{
		ClearDrawScreen();

		if (!gameClear && !gameOver)
		{
			player.Update();
			enemy.Update();
		}

		// “–‚½‚è”»’è

		if (abs(player.GetX() - goal.GetX()) < 50 &&
			abs(player.GetY() - enemy.GetY()) < 50)
			gameOver = true;
		
		player.Draw();
		enemy.Draw();
		goal.Draw();

		DrawLine(0, 510, 800, 510, GetColor(255, 255, 255));

		if (gameClear)
			DrawString(330, 280, "GAME CLEAR!", GetColor(0, 255, 0));

		if (gameOver)
			DrawString(330, 280, "GAME OVER", GetColor(255, 0, 0));

		ScreenFlip();
	}

	// ‰æ‘œ‚Ì“Ç‚Ýž‚Ý
	imageHandle = LoadGraph = "resources/";
	if (imageHandle == -1) {
		return -1; // ‰æ‘œ‚Ì“Ç‚Ýž‚Ý‚ÉŽ¸”s‚µ‚½ê‡
	}

	DxLib_End();
	return 0;
}