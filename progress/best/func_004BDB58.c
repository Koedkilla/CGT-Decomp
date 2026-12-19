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

extern u32 D_0057B334;
extern M2C_UNK D_007F34A0;

s32 func_004BDB58(s32 arg0, s32 arg1) {
    u32 temp_6;
    u32 temp_7;

    temp_6 = D_0057B334 + 1;
    temp_7 = *((D_0057B334 * 4) + &D_007F34A0);
    D_0057B334 = temp_6;
    if (temp_6 >= 0x200U) {
        D_0057B334 = 0;
    }
    return (temp_7 % (u32) ((arg1 - arg0) + 1)) + arg0;
}
