
extern void func_0012AA50(s32, s32, s32);
extern u8 func_0032DE18[];
extern u8 func_00330398[];
extern u8 func_003271F0[];
void func_001485F0(s32 arg0) {
    s32 entry;
    s32 callback;

    *(s32 *)(func_0032DE18 + 0xDE4) = arg0;
    if (arg0 == -1)
        return;

    entry = *(s32 *)(*(s32 *)(func_00330398 + 0x348) + arg0 * 0x21C);
    callback = *(s32 *)(func_003271F0 + 0x58);
    if (callback != 0) {
        if (entry == -1)
            func_0012AA50(callback, 0, 0x40);
        else
            func_0012AA50(callback, 1, 0x40);
    }
}

extern void func_001314A0(void *);
extern void func_001388F8(void *, s32, void *, void *, void *);
extern void func_00138918(void *);
extern void func_00148968(void);
extern void func_00148680(void);
extern void func_0015E9F8(void);
extern void func_0015EA20(void);
extern void func_0015EBF0(void);
void func_00148978(s32 arg0) {
    if (arg0 < 0) {
        if ((u32)(arg0 + 15) < 2 || arg0 == -1)
            func_001314A0((void *)func_00148968);
    } else {
        s32 local[8];
        func_001388F8(local, 1, (void *)func_0015E9F8, (void *)func_0015EA20, (void *)func_0015EBF0);
        local[2] = (s32)func_00148680;
        func_00138918(local);
    }
}

extern s32 func_00325060;
extern s32 func_0013C418(s32);
extern void func_0013E370(s32, s32);
extern void func_001350C8(s32, s32, s32, s32, s32, s32);
void func_00148C90(s32 arg0) {
    if (arg0 >= 0) {
        if (arg0 < 2) {
            func_0013E370(1, 8);
        } else if (arg0 == 2) {
            func_001350C8(0, 500, 250, func_0013C418(0x6F), 0,
                          *(s32 *)((u8 *)&func_00325060 + 0x24));
        }
    }
}

extern s32 func_00335C30;
extern void *func_0016B170(s32, s32, s32, s32, s32);
void *func_0018E570(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(*(s32 *)((u8 *)&func_00335C30 + 0xEB4), a, b, c, d);
}
