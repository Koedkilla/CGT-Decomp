/* machine draft (m2c), tried by autopilot */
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

void func_0035D138(void *arg0) {
    s32 temp_3;
    s64 *temp_3_2;
    u32 var_6;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        var_6 = 0;
        if (M2C_FIELD(arg0, u32 *, 4) != 0) {
            do {
                temp_3 = var_6 * 0x470;
                var_6 += 1;
                temp_3_2 = temp_3 + M2C_FIELD(arg0, s32 *, 0);
                *temp_3_2 = (*temp_3_2 & ~7) | 6;
            } while (var_6 < (u32) M2C_FIELD(arg0, u32 *, 4));
        }
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
