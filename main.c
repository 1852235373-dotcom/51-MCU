#include <REGX52.H>

void Delay1ms(unsigned int xms)		//@11.0592MHz
{
	unsigned char i, j;
	while(xms)
	{
			i = 2;
	j = 199;
	do
	{
		while (--j);
	} while (--i);
	xms -= 1;
  }


}

void main()
{
	while(1)
	{		  
		  P2 = 0xfe;//1111 1110 1
			Delay1ms(800);
			P2 = 0xfd;//1111 1101 2
			Delay1ms(700);
			P2 = 0xfb;//1111 1011 3
			Delay1ms(600);
			P2 = 0xf7;//1111 0111 4
			Delay1ms(500);
			P2 = 0xef;//1110 1111 5
			Delay1ms(400);
			P2 = 0xdf;//1101 1111 6
			Delay1ms(300);
			P2 = 0xbf;//1011 1111 7
			Delay1ms(200);
			P2 = 0x7f;//0111 1111 8
			Delay1ms(100);
	}

}