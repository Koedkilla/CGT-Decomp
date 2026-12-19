/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK, s32 *, s32 *); /* extern */
extern s32 D_0055D37C;
extern s32 D_0055D380;
extern s32 D_0055D384;
extern s32 D_0055D388;
extern s32 D_0055D38C;
extern s32 D_0055D390;
extern M2C_UNK D_0055D498;

void func_002B6F58(void) {
    D_0055D37C = 0x125;
    D_0055D380 = 0x280F;
    D_0055D384 = 0x69;
    func_004C7374(&D_0055D498, 0, 0x928, &D_0055D384, &D_0055D37C);
    D_0055D388 = 1;
    D_0055D390 = 0x64;
    D_0055D38C = 0x64;
}
