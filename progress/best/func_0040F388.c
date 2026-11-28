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

M2C_UNK func_004C5FB8(M2C_UNK *, s32);              /* extern */
M2C_UNK func_00549530(M2C_UNK *, void **);          /* extern */
extern M2C_UNK D_0060D018;
extern M2C_UNK D_0060D058;
extern M2C_UNK D_00637100;

s32 func_0040F388(s32 arg0, void **arg1, void *arg2) {
    s32 temp_5;
    s32 var_18;
    s32 var_2;
    void *temp_3;

    temp_3 = *arg1;
    temp_5 = M2C_FIELD(temp_3, s32 *, 0x14);
    var_18 = 0;
    if (temp_5 & 0x80) {
        if (temp_3 != arg0) {
            M2C_FIELD(temp_3, s32 *, 0xF0) = 0;
            func_00549530(&D_00637100, arg1);
            var_18 = 1;
            M2C_FIELD(arg2, s32 *, 0xF0) = 0;
            *arg1 = arg2;
        } else {
            func_004C5FB8(&D_0060D018, temp_5);
        }
        goto block_9;
    }
    var_2 = 0;
    if (temp_5 & 0x100) {
        if (temp_3 == arg0) {
            func_004C5FB8(&D_0060D058, temp_5);
block_9:
            var_2 = var_18;
        }
    }
    return var_2;
}
