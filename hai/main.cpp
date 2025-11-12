#include <sl.h>

int main()
{
	slWindow(600, 800, "Space Ship", false);

	int spaceship = slLoadTexture("D:/25.11.6584/assets/assets/spaceship.png");
	int background = slLoadTexture("D:/25.11.6584/assets/assets/background.jpg");

	float posX = 300.0f; 
	float posY = 400.0f;

	while (!slShouldClose())
	{
		slSetBackColor(0, 0, 0);
		slSprite(background, 300, 400, 600, 800);
		slSprite(spaceship, posX, posY, 64, 63);

		slRender();

		if (slGetKey(SL_KEY_RIGHT))
			posX += 2;
		
		if (slGetKey(SL_KEY_LEFT))
			posX -= 2;
		
		if (slGetKey(SL_KEY_UP))
			posY += 2;
		
		if (slGetKey(SL_KEY_DOWN))
			posY -= 2;
	}

	slClose();

	return 0;
}