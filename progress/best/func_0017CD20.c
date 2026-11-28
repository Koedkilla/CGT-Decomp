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

void func_0017CD20(void *arg0) {
    s32 temp_12;
    s32 temp_13;
    s32 temp_14;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 var_10;
    s32 var_7;
    s32 var_8;
    s32 var_9;

    var_10 = M2C_FIELD(arg0, s32 *, 0xCE0);
    var_8 = M2C_FIELD(arg0, s32 *, 0xCE4);
    temp_13 = M2C_FIELD(arg0, s32 *, 0x5AC);
    temp_14 = M2C_FIELD(arg0, s32 *, 0xD00);
    temp_5 = (var_10 + var_8) * 2;
    temp_12 = M2C_FIELD(arg0, s32 *, 0x5B0);
    var_9 = M2C_FIELD(arg0, s32 *, 0xCE8);
    var_7 = M2C_FIELD(arg0, s32 *, 0xCEC);
    if (temp_13 < temp_5) {
        temp_lo = (s32) (var_8 * temp_13) / (s32) ((var_10 + var_8) * 2);
        var_10 = (s32) (var_10 * temp_13) / temp_5;
        var_8 = temp_lo;
    }
    temp_5_2 = (var_9 + var_7) * 2;
    if (temp_12 < temp_5_2) {
        temp_lo_2 = (s32) (var_7 * temp_12) / (s32) ((var_9 + var_7) * 2);
        var_9 = (s32) (var_9 * temp_12) / temp_5_2;
        var_7 = temp_lo_2;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_2 = M2C_FIELD(arg0, s32 *, 0x5A0) + temp_4;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x5A4) + temp_4;
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (((temp_3 + temp_12) - var_7) + temp_14);
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) ((temp_2 + var_10) - temp_14);
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) ((temp_3 + var_9) - temp_14);
    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (((temp_2 + temp_13) - var_8) + temp_14);
}
