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

void *func_003192A0(s32, s32);                      /* extern */

s32 func_001A75F8(s32 arg0) {
    s32 var_5;
    void **var_4;
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        if (M2C_FIELD(temp_2, s32 *, 0) == 1) {
            var_4 = M2C_FIELD(temp_2, void ***, 0xA18);
            var_5 = 0;
loop_3:
            temp_2_2 = *var_4;
            if (temp_2_2 == NULL) {
                var_5 += 1;
                goto block_10;
            }
            if ((*M2C_FIELD(temp_2_2, s32 **, 0x20) == 9) != 1) {
                var_5 += 1;
block_10:
                var_4 += 4;
                if (var_5 >= 0x28) {
                    goto block_11;
                }
                goto loop_3;
            }
            return 1;
        }
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return 0;
    }
block_11:
    return 0;
}
