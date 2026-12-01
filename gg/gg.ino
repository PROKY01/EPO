/*	teorie
1.
2.
3.
4.
*/

//globalni promenne
word analog, cas;
unsigned char piny[] = {2,3,4,5,6,7,8,9};
int index = -1;
boolean smer = true;

void setup()
{
	for(int i = 0; i < 8; i++)
	{
		pinMode(piny[i],OUTPUT);
		digitalWrite(piny[i], LOW);
		if(index < 0) {	;}
		if(index+1 == 0) digitalWrite(piny[index+1], HIGH);

	}
}

void loop()
{
	analog = analogRead(A0);
	cas  = map(analog, 0, 1023, 100, 1000);
	delay(cas);
	for(int i = 0; i < 8; i++)
	{
		digitalWrite(piny[i], LOW);
	}
	if(smer)
	{
		index++;
		if(index > 7)
		{
			index = 6;
			smer = false;
		}
	}
	else
	{
		index--;
		if(index < 0)
		{
			index = 0;
			smer = true;
		}
	}
}
