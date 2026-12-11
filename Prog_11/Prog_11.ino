
/*	This is a default program--
	Use File->Load Prog to load a different program
*/

unsigned char pole[10];
unsigned char nahoda;
boolean je;
int pocet;

void setup()
{
	pinMode(2, INPUT);
	for(int i = 0; i < 10; i++)
	{
		pole[i] = 0;
	}
}

void loop()
{
	if(digitalRead(2))
	{
		while(digitalRead(2) == HIGH) {	;}
		pocet = 0;
		for(int i = 0; i < 10; i++)
		{

			do
			{
				je = false;
				nahoda = random(0, 10);
				pocet++;
				for(int j = 0; j < i; j++)
				{
					if (pole[j] == nahoda)
					{
						je = true;
						break;
					}
				}
			}
			while(je);
			pole[i] = nahoda;

		}
	}
}
