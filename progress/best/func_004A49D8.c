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

M2C_UNK func_004A4990(M2C_UNK, s32);                /* extern */
s32 func_004E6EB0(s32, s32);                        /* extern */
extern s32 D_00623310;
extern s32 D_0062331C;
extern M2C_UNK D_007E1B50;

void func_004A49D8(s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 var_5;

    switch (D_00623310) {                           /* irregular */
    case 0:
        temp_2 = func_004E6EB0(M2C_FIELD(&D_007E1B50, s32 *, 0), M2C_FIELD(&D_007E1B50, s32 *, 4));
        if (temp_2 >= 0) {
            D_00623310 += 1;
        } else {
            var_5 = temp_2;
            D_0062331C = temp_2;
block_13:
            func_004A4990(0, var_5);
        }
        return;
    case 1:
        if (arg2 == D_00623310) {
            if (arg1 >= 0) {
                func_004A4990(1, 0);
            } else {
                var_5 = arg1;
                D_0062331C = arg1;
                goto block_13;
            }
        }
        break;
    }
}
