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

s32 func_002952A8(s32, s32, s32, s32);              /* extern */
s32 func_004C76FC(s32, s32);                        /* extern */
extern void *D_0055C934;

s32 func_002953E8(void *arg0) {
    s32 temp_22;
    s32 temp_30;
    s32 var_18;
    u16 temp_23;
    u8 temp_2;
    void *var_16;
    void *var_17;

    M2C_FIELD(arg0, s8 *, 0xB) = 1;
    temp_30 = M2C_FIELD(arg0, s32 *, 0);
    var_17 = D_0055C934;
    temp_23 = M2C_FIELD(arg0, u16 *, 8);
    temp_22 = M2C_FIELD(arg0, s32 *, 4);
    if (var_17 != NULL) {
loop_1:
        var_18 = M2C_FIELD(var_17, s32 *, 0x10);
        var_16 = M2C_FIELD(var_17, void **, 0xC);
        if (var_18 != 0) {
loop_3:
            if (M2C_FIELD(var_16, u16 *, 8) != temp_23) {
                var_18 -= 1;
                goto block_15;
            }
            if (func_004C76FC(M2C_FIELD(var_16, s32 *, 0), temp_30) != 0) {
                var_18 -= 1;
                goto block_15;
            }
            temp_2 = M2C_FIELD(var_16, u8 *, 0xA);
            if (temp_2 != 1) {
                if (temp_2 != 3) {
                    var_18 -= 1;
block_15:
                    var_16 += 0xC;
                    if (var_18 == 0) {
                        goto block_16;
                    }
                    goto loop_3;
                }
                goto block_13;
            }
block_13:
            if (func_002952A8(M2C_FIELD(var_17, s32 *, 4), M2C_FIELD(var_17, s32 *, 8), (s32) ((var_16 - M2C_FIELD(var_17, void **, 0xC)) * 0xAAAAAAAB) >> 2, temp_22) == 0) {
                return 0;
            }
            goto block_16;
        }
block_16:
        var_17 = M2C_FIELD(var_17, void **, 0x30);
        if (var_17 == NULL) {
            goto block_17;
        }
        goto loop_1;
    }
block_17:
    return 1;
}
