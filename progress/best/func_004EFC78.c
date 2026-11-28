/* machine draft (m2c), tried by autopilot */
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

s32 func_004DC3F0();                                /* extern */
M2C_UNK func_004DC440(s32, s32);                    /* extern */

void func_004EFC78(u32 arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_5;
    s32 var_16;

    temp_5 = func_004DC3F0();
    if ((arg0 >> 0x1C) == 7) {
        var_16 = (arg0 & 0x0FFFFFFF) | 0x80000000;
    } else {
        var_16 = arg0 & 0x0FFFFFFF;
    }
    *(s32 *)0x1000B010 = var_16;
    temp_4 = arg1 >> 4;
    *(s32 *)0x1000B020 = temp_4;
    *(s32 *)0x1000B000 = 0x100;
    if (temp_5 != 0) {
        func_004DC440(temp_4, temp_5);
    }
}
