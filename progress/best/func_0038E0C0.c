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

M2C_UNK func_0038DA08(s32);                         /* extern */

void func_0038E0C0(s32 arg0, s32 arg1) {
    s32 var_4;

    switch (arg1) {                                 /* irregular */
    case 0:
        var_4 = arg0 + 0x50;
block_5:
        if (var_4 != 0) {
            func_0038DA08(var_4);
        }
        return;
    case 1:
        var_4 = arg0 + 0x90;
        goto block_5;
    }
}
