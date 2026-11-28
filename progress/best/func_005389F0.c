typedef struct {
    char pad[0xC8];
    u32 lo;
    u32 mid : 28;
    u32 hi : 4;
    long align8;
} S5389F0;

void func_005389F0(S5389F0 *arg0, s32 arg1)
{
    if (arg1) {
        arg0->mid |= 0x2000;
    } else {
        arg0->mid = (u32)arg0->mid & ~0x2000UL;
    }
}
