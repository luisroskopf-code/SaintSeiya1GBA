#include <tonc.h>

int main(void)
{
    REG_DISPCNT = DCNT_MODE3 | DCNT_BG2;

    m3_fill(CLR_BLACK);

    while (1)
    {
        VBlankIntrWait();
    }

    return 0;
}
