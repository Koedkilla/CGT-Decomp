
extern s32 func_001A5600(s32);
extern s32 func_001A5630(s32);
extern s32 func_001A88B8(void *, s32);
extern s32 func_001A92F0(void *, s32, s32, void *, s32, void *, s32, void *, void *);
extern void func_0019B568(void);
extern s32 func_003399B8;
extern s32 D_F7D400, D_F7D480, D_F7D900, D_F7E9C0;
#define FIELD(base, type, off) (*(type *)((u8 *)(base) + (off)))
s32 func_0019B618(s32 arg0, void *arg1, s32 arg2) {
    u8 *manager = (u8 *)&D_F7D400;
    if (FIELD(manager, s32, 0x24) == 0) return -0x64;
    if (func_001A5630(FIELD(&func_003399B8, s32, 0xD4C)) < 0) return -0xC8;
    FIELD(&D_F7D480, s32, -0x2B80) = arg0;
    u8 *record = (u8 *)&D_F7D480;
    u8 *buffer = (u8 *)&D_F7D900;
    FIELD(record, void *, 0x18) = arg1;
    FIELD(record, s32, 0xC) = arg2;
    FIELD(record, void *, 0x1C) = buffer;
    func_001A88B8(arg1, arg2);
    func_001A88B8(buffer, 0xC0);
    if (func_001A92F0(manager, 5, 1, record, 0x30, &D_F7E9C0, 4, func_0019B568, buffer) != 0) {
        func_001A5600(FIELD(&func_003399B8, s32, 0xD4C));
        return -0x5B;
    }
    FIELD(&func_003399B8, s32, 0xD48) = 5;
    return 0;
}
