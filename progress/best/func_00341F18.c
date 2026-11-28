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

s32 func_00341F18(void *arg0) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_7_3;
    s32 temp_7_4;
    s32 var_7;

    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    var_7 = 0;
    if ((temp_3 < 0x67) && (temp_3 >= 0x63)) {
        temp_3_2 = M2C_FIELD(arg0, s32 *, 4);
        temp_7 = ((temp_3_2 & 0x40) ? 0x05000000 : 0x01000000) | 0x101C;
        temp_7_2 = ((temp_3_2 & 0x100) ? (temp_7 | 1) : temp_7) | 0x100;
        temp_7_3 = (temp_3_2 & 0x80000) ? (temp_7_2 | 0x40) : temp_7_2;
        temp_7_4 = (temp_3_2 & 0x08000000) ? (temp_7_3 | 0x400) : temp_7_3;
        var_7 = (temp_3_2 & 0x20000000) ? (temp_7_4 | 0x800) : temp_7_4;
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 0x400) {
        var_7 |= 0x10000;
    }
    return ((M2C_FIELD(arg0, u16 *, 0x7E) ^ 1) != 0) ? var_7 : (var_7 | 0x4000);
}
