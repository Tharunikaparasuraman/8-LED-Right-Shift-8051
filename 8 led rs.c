#include<reg51.h>
void delay_ms(unsigned int ms)
{
unsigned int i,j;
for(i=0;i<=ms;i++)
for(j=0;j<=1000;j++);
}
void main()
{
unsigned char X=0X80;
while(1)
{
P2=X;
delay_ms(200);
X=X>>1;
if(X==0)
{
X=0X80;
}
}
}