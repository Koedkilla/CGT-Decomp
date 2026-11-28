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

s32 func_001CC460();                                /* extern */
s32 func_001F05F0(s32, M2C_UNK);                    /* extern */
s32 func_001FB298(s32);                             /* extern */
s32 func_001FB310(s32);                             /* extern */
s32 func_001FB388(s32);                             /* extern */
s32 func_001FB400(s32);                             /* extern */

s32 func_001CC370(s32 arg0) {
    s32 temp_2;
    s32 var_17;
    s32 var_2;

    temp_2 = func_001CC460();
    var_17 = 0;
    switch (temp_2) {
    case 8:
        var_2 = func_001FB298(arg0);
block_7:
        var_17 = var_2;
        break;
    case 13:
        var_2 = func_001FB310(arg0);
        goto block_7;
    case 15:
        var_2 = func_001FB388(arg0);
        goto block_7;
    case 28:
        var_2 = func_001FB400(arg0);
        goto block_7;
    case 14:
        var_2 = func_001F05F0(arg0, 1);
        goto block_7;
    }
    return var_17 != 0;
}
