typedef struct {
    u32 w[8];
} GifPkt_00102968;

extern GifPkt_00102968 D_00374E88;

unsigned long *func_00118FB0(void);
void func_001A5860(s32 mode);

void func_00102968(void)
{
    GifPkt_00102968 pkt;

    if ((*func_00118FB0() & 0x0000FFFF0000FFFFUL) == 1) {
        pkt = D_00374E88;
        pkt.w[4] = 0;
        *(volatile u32 *)0x1000A020 = 2;
        *(volatile u32 *)0x1000A010 = (u32)&pkt & 0x7FFFFFFF;
        *(volatile u32 *)0x1000E010 = 4;
        func_001A5860(0);
        *(volatile u32 *)0x1000A000 = 0x145;
    }
}
