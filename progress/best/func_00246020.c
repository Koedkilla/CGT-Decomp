/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_003C1C00(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *D_005514F4;

void func_00246020(void *arg0) {
    s32 temp_17;
    void *temp_2;

    temp_17 = arg0 + 0x40;
    M2C_FIELD(arg0, s32 *, 0x74) = func_003C1C00(temp_17, 0xC2CBBC74);
    M2C_FIELD(arg0, s32 *, 0x78) = func_003C1C00(temp_17, 0x435C4BFE);
    M2C_FIELD(arg0, s32 *, 0x7C) = func_003C1C00(temp_17, 0x74B43F7F);
    M2C_FIELD(arg0, s32 *, 0x80) = func_003C1C00(temp_17, 0x5436CF1B);
    M2C_FIELD(arg0, s32 *, 0x84) = func_003C1C00(temp_17, 0x4F00369F);
    M2C_FIELD(arg0, s32 *, 0x88) = func_003C1C00(temp_17, 0x6F40ED28);
    M2C_FIELD(arg0, s32 *, 0x8C) = func_003C1C00(temp_17, 0x664A6EC6);
    M2C_FIELD(arg0, s32 *, 0x90) = func_003C1C00(temp_17, 0x12896ED5);
    M2C_FIELD(arg0, s32 *, 0x94) = func_003C1C00(temp_17, 0xAF422791);
    M2C_FIELD(arg0, s32 *, 0x98) = func_003C1C00(temp_17, 0x270A030A);
    M2C_FIELD(arg0, s32 *, 0x9C) = func_003C1C00(temp_17, 0xE775E79C);
    M2C_FIELD(arg0, s32 *, 0xA4) = func_003C1C00(temp_17, 0x2C91FC4A);
    M2C_FIELD(arg0, s32 *, 0xA8) = func_003C1C00(temp_17, 0x12C90322);
    M2C_FIELD(arg0, s32 *, 0xAC) = func_003C1C00(temp_17, 0x4FED06F0);
    M2C_FIELD(arg0, s32 *, 0xB0) = func_003C1C00(temp_17, 0x76B19528);
    M2C_FIELD(arg0, s32 *, 0xA0) = func_003C1C00(temp_17, 0xE16AB09D);
    M2C_FIELD(arg0, s32 *, 0xB4) = func_003C1C00(temp_17, 0x6A9822C7);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    temp_2 = M2C_FIELD(D_005514F4, void **, 0xC);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, void *), 0x2C)(D_005514F4 + M2C_FIELD(temp_2, s16 *, 0x28), M2C_FIELD(arg0, s32 *, 0x9C), D_005514F4);
    func_004C7374(arg0 + 0xBC, 0, 0x10);
    func_004C7374(arg0 + 0xCC, 0, 0x10);
    func_004C7374(arg0 + 0xDC, 0, 0x10);
    func_004C7374(arg0 + 0x64, 0, 0x10);
}
