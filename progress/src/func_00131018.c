extern s32 D_F54E88;
extern u8 func_00325060[];
s32 func_0013C418(s32);
void func_001350C8(s32, s32, s32, s32, s32, s32);
void func_00131018(s32 arg0) {
    if (arg0 >= 0) {
        func_001350C8(0, 0x1F4, 0xFA, func_0013C418(0x30),
                     D_F54E88, *(s32 *)(func_00325060 + 0x24));
        return;
    }
    func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x33),
                  D_F54E88, *(s32 *)(func_00325060 + 0x24));
}
