/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_004CC268(s32, s32);                        /* extern */
extern M2C_UNK D_00611710;
extern M2C_UNK D_00611748;

s32 gs_peer_00442cd8(s32 arg0, s32 arg1, s32 *arg2) {
    s32 var_16;
    s32 var_17;

    if (arg0 == 0) {
        func_003543E8(&D_00611710, 0x118, &D_00611748);
    }
    var_16 = arg0 + 0x80;
    var_17 = 0;
loop_3:
    if (func_004CC268(arg1, var_16) != 0) {
        var_17 += 1;
        var_16 += 0x101;
        if (var_17 >= 3) {
            return 0;
        }
        goto loop_3;
    }
    *arg2 = var_17;
    return 1;
}
