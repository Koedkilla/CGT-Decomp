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

s32 func_003C2B00(s32);                             /* extern */
M2C_UNK func_003C2BE8(s32);                         /* extern */
M2C_UNK func_003C2C10(s32, void **, s32);           /* extern */
s32 func_003C2CB8(s32 *, s32);                      /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */

void func_003C2D68(s32 *arg0, void **arg1, s32 arg2) {
    u32 sp0;
    s32 *var_3;
    s32 temp_2_2;
    s32 temp_3;
    s32 var_2;
    s32 var_4;
    u32 var_16;
    u32 var_16_2;
    void *temp_2;

    temp_2 = *arg1;
    temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
    sp0 = temp_3;
    *arg1 = temp_2 + 4;
    var_16 = 0;
    if (temp_3 != 0) {
        do {
            var_16_2 = 0;
            temp_2_2 = func_003C2B00(func_004BD7E0(0xCC, 0x79));
            func_003C2C10(temp_2_2, arg1, arg2 & 0xFFFF);
            var_2 = 0U < 0xAU;
            if (M2C_FIELD(arg0, s32 *, 0) != 0) {
                var_3 = arg0;
loop_4:
                var_3 += 4;
                var_16_2 += 1;
                if (*var_3 != 0) {
                    if (var_16_2 < 0xAU) {
                        goto loop_4;
                    }
                }
                var_2 = var_16_2 < 0xAU;
            }
            if (var_2 != 0) {
                var_4 = 0;
                if (func_003C2CB8(arg0, temp_2_2 + 0x64) == 0) {
                    var_4 = 1;
                    *(arg0 + (var_16_2 * 4)) = temp_2_2;
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
                }
            } else {
                var_4 = 0;
            }
            if (var_4 != 0) {
                func_003C2BE8(temp_2_2);
            }
            var_16 += 1;
        } while (var_16 < sp0);
    }
}
