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

void func_00107468(void) {
    s32 *var_16;
    u32 temp_18;
    u32 var_17;
    u32 var_4;
    void *temp_2;
    void *temp_2_2;

    var_4 = 0;
    if (D_00628730.unkC != 0) {
        do {
            var_17 = 0;
            temp_2 = (var_4 * 8) + M2C_FIELD(&D_00628730, s32 *, 0x10);
            temp_18 = M2C_FIELD(temp_2, u32 *, 4);
            if (temp_18 != 0) {
                var_16 = M2C_FIELD(temp_2, s32 **, 0);
                do {
                    temp_2_2 = func_003192A0(D_0055F9C0, *var_16);
                    var_17 += 1;
                    if ((temp_2_2 != NULL) && (M2C_FIELD(temp_2_2, s32 *, 0) == 1)) {
                        M2C_FIELD(temp_2_2, s64 *, 0x1378) = (s64) ((M2C_FIELD(temp_2_2, s64 *, 0x1378) & ((0xBFFFFFFF * 2) | 1)) | (0x8000 << 0x10));
                    }
                    var_16 += 8;
                } while (var_17 < temp_18);
            }
            var_4 += 1;
        } while (var_4 < (u32) D_00628730.unkC);
    }
}
