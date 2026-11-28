/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

s32 func_004A48F8(M2C_UNK);                         /* extern */
M2C_UNK func_004C7848(void *, s32);                 /* extern */
extern M2C_UNK D_007E1B50;

s32 func_004A5A60(s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_16;

    temp_16 = func_004A48F8(3);
    M2C_FIELD(&D_007E1B50, s32 *, 0x14) = arg3;
    M2C_FIELD(&D_007E1B50, s32 *, 8) = arg4;
    func_004C7848(&D_007E1B50 + 0x3C, arg2);
    return temp_16;
}
