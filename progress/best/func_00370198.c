/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_004D7B10(M2C_UNK *, s32);              /* extern */
s32 func_004F62A8(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_005623B4;
extern M2C_UNK D_00605F50;

s32 func_00370198(void *arg0) {
    s32 temp_2;

    temp_2 = func_004F62A8(M2C_FIELD(arg0, s32 *, 0x10), 0x6D400, 0x20, 0x2000, 0x30);
    if (temp_2 >= 0) {
        D_005623B4 = 1;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        return 0;
    }
    func_004D7B10(&D_00605F50, temp_2);
    return 0x80003004;
}
