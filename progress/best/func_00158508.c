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

s32 func_00158570(void *, s32);                     /* extern */
M2C_UNK func_00158D28(u8, M2C_UNK);                 /* extern */
extern u8 D_00551F8E;
extern s32 D_00552118;
extern s32 D_006285D0;

void func_00158508(void *arg0) {
    s32 temp_4;

    func_00158D28(D_00551F8E, 0);
    temp_4 = M2C_FIELD(((func_00158570(arg0, M2C_FIELD(arg0, s32 *, 0xC)) * 0x7C) + D_006285D0), s32 *, 0x60);
    if (temp_4 == 1) {
        D_00552118 = temp_4;
    }
}
