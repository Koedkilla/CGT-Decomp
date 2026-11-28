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

s32 func_00347AE8(s32);                             /* extern */
s32 func_003D33C0(s32 *, s32);                      /* extern */
s32 func_003D8F28(s32, s32, s32, s32);              /* extern */
M2C_UNK func_003D8F60(s32, M2C_UNK);                /* extern */
M2C_UNK func_003D8F98(s32, void **, s32);           /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_0055F930;
extern s32 D_0055F97C;
extern s32 D_00561678;

void func_003D3470(s32 *arg0, void **arg1, s32 arg2) {
    u32 sp0;
    s32 *var_3;
    s32 temp_16;
    s32 temp_2_2;
    s32 temp_3;
    s32 var_2;
    s32 var_4;
    u32 var_16;
    u32 var_17;
    void *temp_2;

    temp_2 = *arg1;
    temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
    sp0 = temp_3;
    *arg1 = temp_2 + 4;
    var_16 = 0;
    if (temp_3 != 0) {
        do {
            temp_16 = func_004BD7E0(0x150, 0x4B);
            var_17 = 0;
            temp_2_2 = func_003D8F28(temp_16, D_0055F930, D_0055F97C, func_00347AE8(D_00561678));
            func_003D8F98(temp_2_2, arg1, arg2 & 0xFFFF);
            var_2 = 0U < 0x14U;
            if (M2C_FIELD(arg0, s32 *, 0) != 0) {
                var_3 = arg0;
loop_4:
                var_3 += 4;
                var_17 += 1;
                if (*var_3 != 0) {
                    if (var_17 < 0x14U) {
                        goto loop_4;
                    }
                }
                var_2 = var_17 < 0x14U;
            }
            if (var_2 != 0) {
                var_4 = 0;
                if (func_003D33C0(arg0, temp_2_2 + 0x74) == 0) {
                    var_4 = 1;
                    *(arg0 + (var_17 * 4)) = temp_2_2;
                    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) + 1);
                }
            } else {
                var_4 = 0;
            }
            if ((var_4 == 0) && (temp_2_2 != 0)) {
                func_003D8F60(temp_2_2, 3);
            }
            var_16 += 1;
        } while (var_16 < sp0);
    }
}
