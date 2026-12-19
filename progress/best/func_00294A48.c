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

M2C_UNK func_004D6148(M2C_UNK);                     /* extern */
M2C_UNK func_004D7B10(M2C_UNK *);                   /* extern */
s32 func_004D8DC0(M2C_UNK *);                       /* extern */
extern s32 D_00557D90;
extern s32 D_00557DB4;
extern M2C_UNK D_00558F50;
extern M2C_UNK D_005FB9B8;

s32 func_00294A48(s32 arg0) {
    s32 var_2;

    if (arg0 == 0) {
        if (D_00557D90 > 0) {
            func_004D7B10(&D_005FB9B8);
        }
loop_5:
        if (D_00557DB4 != 0) {
block_4:
            func_004D6148(0xFA0);
            goto loop_5;
        }
        if (func_004D8DC0(&D_00558F50) != 0) {
            goto block_4;
        }
        return 0;
    }
    var_2 = 1;
    if (D_00557DB4 == 0) {
        var_2 = 1;
        if (func_004D8DC0(&D_00558F50) == 0) {
            var_2 = 0;
        }
    }
    return var_2;
}
