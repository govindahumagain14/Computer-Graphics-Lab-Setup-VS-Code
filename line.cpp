#include<graphics.h>
int main()
{
    int gd=DETECT,gm;
    initgraph(&gd,&gm,(char*)"");
    line(200,200,400,400);
    getch();
    closegraph();
    return 0;
}