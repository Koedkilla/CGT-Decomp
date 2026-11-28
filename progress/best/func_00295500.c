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

s32 func_002953E8(void *);                          /* extern */
s32 func_004C76FC(s32, s32);                        /* extern */
extern void *D_0055C934;

s32 func_00295500(void *arg0) {
    s32 var_17;
    u8 temp_2;
    void *var_16;
    void *var_18;

    var_18 = D_0055C934;
    if (var_18 != NULL) {
        var_17 = M2C_FIELD(var_18, s32 *, 0x10);
loop_2:
        var_16 = M2C_FIELD(var_18, void **, 0xC);
        if (var_17 != 0) {
loop_4:
            if (M2C_FIELD(var_16, u8 *, 0xB) == 0) {
                var_17 -= 1;
                goto block_20;
            }
            if (M2C_FIELD(var_16, u16 *, 8) != M2C_FIELD(arg0, u16 *, 8)) {
                var_17 -= 1;
                goto block_20;
            }
            if (func_004C76FC(M2C_FIELD(var_16, s32 *, 0), M2C_FIELD(arg0, s32 *, 0)) != 0) {
                var_17 -= 1;
block_20:
                var_16 += 0xC;
                if (var_17 == 0) {
                    goto block_21;
                }
                goto loop_4;
            }
            temp_2 = M2C_FIELD(var_16, u8 *, 0xA);
            switch (temp_2) {                       /* irregular */
            case 2:
                return 1;
            default:
                M2C_FIELD(var_16, u8 *, 0xB) = 0U;
                goto block_24;
            case 4:
                return 1;
            }
        } else {
block_21:
            var_18 = M2C_FIELD(var_18, void **, 0x30);
            if (var_18 != NULL) {
                var_17 = M2C_FIELD(var_18, s32 *, 0x10);
                goto loop_2;
            }
            goto block_24;
        }
    } else {
block_24:
        return func_002953E8(arg0);
    }
}
