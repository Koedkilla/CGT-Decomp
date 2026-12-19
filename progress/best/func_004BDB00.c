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

u32 func_004BDB00(u32 arg0) {
    u32 temp_3;
    u32 temp_4;

    if (arg0 == 0) {
        return 0U;
    }
    temp_4 = D_0057B334 + 1;
    temp_3 = *((D_0057B334 * 4) + &D_007F34A0);
    D_0057B334 = temp_4;
    if (temp_4 >= 0x200U) {
        D_0057B334 = 0;
    }
    return temp_3 % arg0;
}
