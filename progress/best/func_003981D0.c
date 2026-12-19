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

M2C_UNK func_003A6C38(s32, M2C_UNK *, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_00652650;
extern M2C_UNK D_00652660;
extern M2C_UNK func_00398160;

void func_003981D0(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_4;

    if (arg0 >= (u32) M2C_FIELD(&D_00652660, u32 *, 0x458)) {
        var_4 = 0;
    } else {
        var_4 = M2C_FIELD((&D_00652660 + (arg0 * 4)), s32 *, 0x48);
    }
    if (var_4 != 0) {
        M2C_FIELD(&D_00652650, s32 *, 0xC) = arg2;
        M2C_FIELD(&D_00652650, s32 *, 4) = arg3;
        M2C_FIELD(&D_00652650, s32 *, 8) = arg1;
        func_003A6C38(var_4, &func_00398160, &D_00652650, arg1);
    }
}
