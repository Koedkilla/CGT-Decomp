extern void func_001A8090(void *);
extern void func_0011B0D0(void *);
extern s32 func_00376F30;
extern s32 D_FFFFFF;
extern s32 D_F45708;

u32 func_0011AA30(u32 arg0) {
    if ((arg0 >> 28) == 7)
        arg0 = (arg0 & 0x0FFFFFFF) | 0x80000000;
    return arg0;
}

void func_0011A9A8(void *arg0, u32 arg1, s32 arg2) {
    s32 count = arg2 ? arg2 : 0x01000000;
    if (*(u32 *)((u8 *)arg0 + 0x10) < arg1) {
        count--;
        do {
            if (count < 0) {
                func_001A8090((u8 *)&func_00376F30 + 0x310);
                func_0011B0D0(arg0);
            }
            count--;
        } while (*(u32 *)((u8 *)arg0 + 0x10) < arg1);
    }
}

void func_0011A938(void *arg0) {
    s32 count;
    if (*(u32 *)arg0 & 0x100) {
        count = (s32)&D_FFFFFF;
        do {
            if (count < 0) {
                func_001A8090((u8 *)&func_00376F30 + 0x310);
                func_0011B0D0(arg0);
            }
            count--;
        } while (*(u32 *)arg0 & 0x100);
    }
}

void *func_0011AD70(void *arg0) {
    __builtin_memcpy(arg0, &D_F45708, 0x14);
    return arg0;
}
