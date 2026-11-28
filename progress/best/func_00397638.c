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

M2C_UNK func_003A5160(s32, s32);                    /* extern */
M2C_UNK func_003A51C8(s32);                         /* extern */
extern M2C_UNK D_00652660;

void func_00397638(u32 arg0, s32 arg1, s32 arg2) {
    s32 var_4;

    if (arg0 >= (u32) M2C_FIELD(&D_00652660, u32 *, 0x458)) {
        var_4 = 0;
    } else {
        var_4 = M2C_FIELD((&D_00652660 + (arg0 * 4)), s32 *, 0x48);
    }
    if (var_4 != 0) {
        if (arg1 != 0) {
            func_003A5160(var_4, arg2);
        } else {
            func_003A51C8(var_4);
        }
    }
}
