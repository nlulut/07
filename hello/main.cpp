#include <sl.h>

int main()
{
	slWindow(600, 480, "Hello", false);
	float posX = 400.0f; 
	float posY = 600.0f; 
	float velY = 0.0f; 
	const float gravity = -0.098f; 

	while (!slShouldClose())
	{
		slSetBackColor(0.4, 0.5, 0.3);
		slSetForeColor(0.1, 0.0, 0.0, 0.5);
		slCircleFill(posX, posY, 25, 25);

		slRender();

		velY += gravity;
		posY += velY;

		if (posY <= 0)
		{
			velY *= -1;
		}
	}

	slClose();

	return 0;
}