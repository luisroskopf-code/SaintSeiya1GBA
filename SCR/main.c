
#include <gba.h>

int main(void)
{
    irqInit();
    irqEnable(IRQ_VBLANK);

    SetMode(MODE_3 | BG2_ENABLE);

    int x = 100;
    int y = 100;

    while (1)
    {
        VBlankIntrWait();
        scanKeys();

        u16 keys = keysHeld();

        if (keys & KEY_RIGHT) x++;
        if (keys & KEY_LEFT)  x--;
        if (keys & KEY_UP)    y--;
        if (keys & KEY_DOWN)  y++;

        if (x < 0) x = 0;
        if (x > 238) x = 238;
        if (y < 0) y = 0;
        if (y > 158) y = 158;

        for (int i = 0; i < SCREEN_WIDTH * SCREEN_HEIGHT; i++)
            VRAM[i] = RGB5(0, 0, 0);

        VRAM[y * SCREEN_WIDTH + x] = RGB5(31, 0, 0);
        VRAM[y * SCREEN_WIDTH + x + 1] = RGB5(31, 0, 0);
        VRAM[(y + 1) * SCREEN_WIDTH + x] = RGB5(31, 0, 0);
        VRAM[(y + 1) * SCREEN_WIDTH + x + 1] = RGB5(31, 0, 0);
    }

    return 0;
}
