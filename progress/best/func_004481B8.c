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

M2C_UNK func_00447E28(s32, M2C_UNK *, M2C_UNK *);   /* extern */
s32 func_004480B8(M2C_UNK *);                       /* extern */
M2C_UNK *func_00448138(s32, M2C_UNK);               /* extern */
extern M2C_UNK D_00612090;

void func_004481B8(s32 arg0, s32 arg1) {
    M2C_UNK *temp_2;
    M2C_UNK *var_16;
    s32 var_4;

    var_4 = arg1 + 1;
loop_6:
    temp_2 = func_00448138(var_4, 0x5C);
    if (temp_2 != NULL) {
        var_16 = func_00448138(0, 0x5C);
        if (var_16 == NULL) {
            var_16 = &D_00612090;
        }
        if (func_004480B8(temp_2) != 0) {
            func_00447E28(arg0, temp_2, var_16);
        }
        var_4 = 0;
        goto loop_6;
    }
}
