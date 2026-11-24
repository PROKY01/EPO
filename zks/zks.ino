
/*	This is a default program--
	Use File->Load Prog to load a different program
*/
int pole[100];
int matice[10][10];
int n, m;

void setup()
{
	pinMode(9, INPUT);
	Serial.begin(9600);
	while(!Serial) {	;}
	Serial.println("Serial OK");
}

void loop()
{
	if(digitalRead(9))
	{
		for(int i = 0; i < 100; i++)
		{
			n = random(-99, 99);
			pole[i] = n;
			Serial.print(pole[i]);
		}
		Serial.println("");

		for(int i = 0; i < 10; i++)
		{
			for(int y = 10; y < 10; y++)
			{
				m = random(-99, 99);
				matice[i][y] = m;
				Serial.print(matice[i][y]);
			}
			Serial.println("");
		}
	}
}
