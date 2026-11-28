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

s32 func_003D3430(s32, M2C_UNK);                    /* extern */
s16 func_003FAE58(s32, s32);                        /* extern */
extern void *D_006335A0;

s16 func_00282C08(s32 arg0) {
    s16 var_16;
    s16 var_2;
    s32 temp_2;
    s32 temp_2_2;

    var_16 = -1;
    temp_2 = func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x2BFBBDBF);
    if (temp_2 != 0) {
        var_16 = func_003FAE58(temp_2, arg0);
    }
    var_2 = var_16;
    if (var_16 == -1) {
        temp_2_2 = func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x3C5C92AE);
        if (temp_2_2 != 0) {
            var_16 = func_003FAE58(temp_2_2, arg0);
        }
        var_2 = var_16;
    }
    return var_2;
}
