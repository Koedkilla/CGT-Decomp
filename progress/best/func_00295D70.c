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

extern M2C_UNK D_00559928;
extern void *D_0055C934;
extern s32 D_005E1CA0;

s32 func_00295D70(s32 *arg0) {
    s32 var_5;
    u8 temp_3;
    void *var_4;

    M2C_FIELD(&D_00559928, s32 *, 4) = 0x31415926;
    M2C_FIELD(&D_00559928, s32 *, 0) = 0;
    if (arg0 != NULL) {
        *arg0 = D_005E1CA0;
    }
    var_5 = M2C_FIELD(D_0055C934, s32 *, 0x10);
    var_4 = M2C_FIELD(D_0055C934, void **, 0xC);
    if (var_5 != 0) {
loop_4:
        temp_3 = M2C_FIELD(var_4, u8 *, 0xA);
        if ((s32) temp_3 >= 0) {
            if ((s32) temp_3 < 2) {
                M2C_FIELD(var_4, s8 *, 0xB) = 0;
                goto block_12;
            }
            if ((s32) temp_3 < 5) {
                M2C_FIELD(var_4, s8 *, 0xB) = 1;
block_12:
                var_5 -= 1;
                var_4 += 0xC;
                if (var_5 == 0) {
                    /* Duplicate return node #13. Try simplifying control flow for better match */
                    return 0;
                }
                goto loop_4;
            }
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return 7;
        }
        return 7;
    }
    return 0;
}
