
extern u8 func_00325060[];
s32 func_0013C418(s32);
void func_0013E370(s32,s32);
void func_001350C8(s32,s32,s32,s32,void *,s32);
void func_00145E40(void);
void func_00145E68(s32 arg0) {
    if (arg0 < 0) return;
    if (arg0 < 2) return func_0013E370(0, 0x16);
    if (arg0 != 2) return;
    return func_001350C8(0, 0x1F4, 0xFA, func_0013C418(0x61),
                         (void *)func_00145E40,
                         *(s32 *)(func_00325060 + 0x24));
}
