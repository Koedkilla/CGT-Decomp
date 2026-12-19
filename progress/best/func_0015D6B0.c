extern void *D_0055FA44;
extern void *D_0055F98C;
s32 func_00181698();
s32 func_00181880(void);
void func_0015D6B0(void *arg0, s32 arg1) {
    if (func_00181698(arg0, arg1) == 1 && D_0055FA44 != 0) {
        u8 *obj = *(u8 **)((u8 *)D_0055FA44 + 0x6C);
        s16 delta = *(s16 *)(obj + 0x28);
        void (*fn)(void *, s32 *) = *(void (**)(void *, s32 *))(obj + 0x2C);
        s32 temp = 0;
        fn((u8 *)D_0055FA44 + delta, &temp);
    }
    if (func_00181698() == 1 && func_00181880() == 0) return;
    if (*(s32 *)((u8 *)arg0 + 0x6C) == 0) {
        *(s32 *)((u8 *)arg0 + 0x6C) = *(s32 *)((u8 *)D_0055F98C + 0x14) + arg1;
    }
}
