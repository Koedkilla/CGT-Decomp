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

M2C_UNK func_004C5658(void *, u16 *);               /* extern */
extern M2C_UNK D_0055FDF0;

void func_0031F808(void *arg0) {
    s32 var_4;
    u16 *var_16;
    u32 var_17;

    var_17 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x38) != 0) {
        do {
            var_16 = M2C_FIELD(((var_17 * 8) + M2C_FIELD(arg0, s32 *, 0)), u16 **, 4);
            var_4 = 0;
            if (*var_16 != 0) {
                do {
                    if (M2C_FIELD(var_16, u8 *, 0) == *(var_4 + &D_0055FDF0)) {
                        var_4 += 1;
                        if (var_4 == 7) {
                            M2C_FIELD(var_16, s16 *, -2) = 0;
                            func_004C5658(var_16 - 2, var_16);
                            goto block_6;
                        }
                    } else {
block_6:
                        var_4 = 0;
                    }
                    var_16 += 2;
                } while (*var_16 != 0);
            }
            var_17 += 1;
        } while (var_17 < (u32) M2C_FIELD(arg0, u32 *, 0x38));
    }
}
