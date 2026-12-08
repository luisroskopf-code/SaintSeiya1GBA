
#include <tonc.h>

int main(void)
{
    REG_DISPCNT = DCNT_MODE3 | DCNT_BG2;

    m3_fill(CLR_BLACK);

    int x = 100;
    int y = 100;

    while (1)
    {
        vid_vsync();

        key_poll();

        if (key_is_down(KEY_RIGHT)) x++;
        if (key_is_down(KEY_LEFT))  x--;
        if (key_is_down(KEY_UP))    y--;
        if (key_is_down(KEY_DOWN))  y++;

        if (x < 0) x = 0;
        if (x > 220) x = 220;
        if (y < 0) y = 0;
        if (y > 140) y = 140;

        m3_fill(CLR_BLACK);
        m3_plot(x, y, CLR_RED);
        m3_plot(x+1, y, CLR_RED);
        m3_plot(x, y+1, CLR_RED);
        m3_plot(x+1, y+1, CLR_RED);
    }

    return 0;
}
