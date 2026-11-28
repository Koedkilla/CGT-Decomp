extern s32 D_0033B1E8;
s32 func_001A6D48(void);
s32 func_001A6C78(void *, s32);

s32 func_001A5C28(s32 fd, void *buf, s32 len)
{
    if (fd == 0) {
        if (D_0033B1E8 == 0) {
            if (func_001A6D48() == 0) {
                return -1;
            }
            D_0033B1E8 = 1;
        }
        return func_001A6C78(buf, len);
    }
    return -1;
}

void func_001AB818(void *p, s32 n);

void func_001AC928(void *p)
{
    func_001AB818(p, 0x12);
}

void func_001ACD78(void *p)
{
    func_001AB818(p, 0x15);
}

typedef struct {
    u8 pad0[0x24];
    s32 unk24;
} UnkF82A00;

extern UnkF82A00 D_00F82A00;
extern s32 D_0033B29C[];
s32 func_001A9110(void *p, u32 mode, s32 arg);

s32 func_001AD658(void)
{
    s32 i;

    while (1) {
        if (func_001A9110(&D_00F82A00, 0x80000003, 0) < 0) {
            return -1;
        }
        if (D_00F82A00.unk24 != 0) {
            break;
        }
        i = 0x100000;
        while (i--) {
        }
    }
    D_0033B29C[0] = 0;
    return 0;
}
