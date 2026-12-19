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

s32 func_001FACA0(s32, M2C_UNK);                    /* extern */
s32 func_001FACE8(void *, M2C_UNK, s32);            /* extern */
extern M2C_UNK D_0062CF90;

f32 func_001EBF28(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_2;
    s32 var_6;

    var_6 = 0;
    if (arg2 != 0) {
        temp_2 = func_001FACA0(arg2, 0);
        var_6 = (temp_2 <= -1) ? 0 : temp_2;
    }
    switch (arg1) {
    case 1:
        return M2C_FIELD((&D_0062CF90 + (M2C_FIELD(arg0, s32 *, 0xDA8) * 0x1C)), f32 *, 4) * M2C_FIELD(arg0, f32 *, 0xA08) * fparg0;
    case 2:
        return M2C_FIELD((&D_0062CF90 + (var_6 * 0x1C)), f32 *, 8) * fparg0;
    case 3:
        return M2C_FIELD((&D_0062CF90 + (var_6 * 0x1C)), f32 *, 0xC) * fparg0;
    case 4:
        return M2C_FIELD((&D_0062CF90 + (var_6 * 0x1C)), f32 *, 0x10) * fparg0;
    case 5:
        return M2C_FIELD((&D_0062CF90 + (var_6 * 0x1C)), f32 *, 0x14) * fparg0;
    case 6:
        return M2C_FIELD((&D_0062CF90 + (func_001FACE8(arg0, 6, var_6) * 0x1C)), f32 *, 0x18) * fparg0;
    default:
        return fparg0;
    }
}
