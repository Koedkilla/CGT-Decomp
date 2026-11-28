s32 D_00623778;
s32 D_0062377C;
s32 D_00623780;
extern void (*D_0037FF40[])(void);

s32 func_0011BA28(s32 port, s32 slot, u8 *rdata);

u16 func_00102248(s32 port, s32 slot)
{
    u8 rdata[32];

    if (func_0011BA28(port, slot, rdata) == 0) {
        return 0;
    }
    if (rdata[0] == 0) {
        D_0062377C = ~(rdata[3] | (rdata[2] << 8)) & 0xFFFF;
        D_00623780 = rdata[1] >> 4;
        if (D_00623780 == 4 || D_00623780 == 7) {
            if (D_0037FF40[0] != NULL) {
                D_0037FF40[0]();
            }
        }
    }
    D_00623778 = D_0062377C;
    return D_0062377C;
}
