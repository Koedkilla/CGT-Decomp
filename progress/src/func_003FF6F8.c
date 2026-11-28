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

void *func_003FE900(s32 *, s32);                    /* extern */

void func_003FF6F8(s32 *arg0) {
    s32 temp_2_2;
    s32 temp_5;
    s32 var_16;
    void *temp_2;

    var_16 = 0;
    if (*arg0 > 0) {
        do {
            temp_2 = func_003FE900(arg0, var_16);
            M2C_FIELD(temp_2, s32 *, 0x24) = 0;
            if (M2C_FIELD(temp_2, f32 *, 0x1C) == 0.0f) {
                M2C_FIELD(temp_2, s32 *, 0x24) = 1;
            }
            if (M2C_FIELD(temp_2, s32 *, 0x14) & 0x10000) {
                M2C_FIELD(temp_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_2, s32 *, 0x24) | 0x100);
            }
            if (M2C_FIELD(temp_2, s32 *, 0x14) & 0x20000) {
                M2C_FIELD(temp_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_2, s32 *, 0x24) | 0x200);
            }
            if (M2C_FIELD(temp_2, s32 *, 0x14) & 2) {
                temp_5 = M2C_FIELD(temp_2, s32 *, 0x24);
                temp_2_2 = temp_5 | 2;
                M2C_FIELD(temp_2, s32 *, 0x24) = temp_2_2;
                if (temp_2_2 & 1) {
                    M2C_FIELD(temp_2, s32 *, 0x24) = (s32) (temp_5 | 0x42);
                }
            }
            if (M2C_FIELD(temp_2, s32 *, 0x18) & 0x10) {
                M2C_FIELD(temp_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_2, s32 *, 0x24) | 4);
            }
            if (M2C_FIELD(temp_2, s32 *, 0x18) & 0x20) {
                M2C_FIELD(temp_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_2, s32 *, 0x24) | 8);
            }
            if (M2C_FIELD(temp_2, s32 *, 0x18) & 0x40) {
                M2C_FIELD(temp_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_2, s32 *, 0x24) | 0x10);
            }
            if (M2C_FIELD(temp_2, s32 *, 0x18) & 4) {
                M2C_FIELD(temp_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_2, s32 *, 0x24) | 0x80);
            }
            if (M2C_FIELD(temp_2, s32 *, 0x18) & 0x80) {
                M2C_FIELD(temp_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_2, s32 *, 0x24) | 0x1000);
            }
            var_16 += 1;
        } while (var_16 < *arg0);
    }
}
