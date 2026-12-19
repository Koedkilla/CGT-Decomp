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

extern M2C_UNK D_0057F608;
extern s32 D_0057F614;
extern s32 D_0057F618;

s16 func_005198C0(void) {
    s16 temp_3;
    s32 temp_6;
    s32 temp_7;
    u16 *temp_5;
    u16 temp_3_2;

    temp_6 = D_0057F618 - 1;
    temp_7 = D_0057F614 - 1;
    temp_5 = (D_0057F618 * 2) + &D_0057F608;
    temp_3_2 = *temp_5;
    D_0057F618 = temp_6;
    temp_3 = temp_3_2 + *((D_0057F614 * 2) + &D_0057F608);
    *temp_5 = temp_3;
    if (temp_6 < 0) {
        D_0057F618 = 4;
    }
    D_0057F614 = temp_7;
    if (temp_7 < 0) {
        D_0057F614 = 4;
    }
    return temp_3;
}
