/* identical to func_00194B18 (matched), with its names changed by decompdecomp */
typedef struct {
    s16 sceGsInterMode;
    s16 sceGsOutMode;
    s16 sceGsFFMode;
    s16 sceGsVersion;
} GsGParam;

u16 *func_0013C380(u32 size);
void func_001944C8(void);
void func_001945C0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
GsGParam *func_00118FB0(void);

void func_00191600(u16 **out, u8 *data, u32 count)
{
    u16 *table;
    u16 off;

    count = (count + 7) >> 3;
    table = func_0013C380(count << 4);
    *out = table;
    off = 2;
    while (data[off] != 0xFF) {
        table[data[off]] = off;
        off = (s16)off + (data[off + 1] * 3 + 2);
    }
}

void func_00194440(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    func_001944C8();
    func_001945C0(a0, a1, a2, a3, a4, a5, a6);
}

s32 func_00197398(void)
{
    if (func_00118FB0()->sceGsInterMode == 1) {
        return (*(volatile unsigned long *)0x12001000 >> 13) & 1;
    }
    return 1;
}

s16 func_001951D8(s32 psm, s16 w, s16 h)
{
    s32 bw;
    s32 bh;

    bw = (w + 63) / 64;
    if (psm & 2) {
        bh = (h + 63) / 64;
    } else {
        bh = (h + 31) / 32;
    }
    return bw * bh;
}
