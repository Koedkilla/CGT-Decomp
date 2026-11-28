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

M2C_UNK func_004BD898(void *);                      /* extern */
M2C_UNK func_004BD8B8(s32);                         /* extern */

void func_0034A050(void *arg0, s32 arg1) {
    s32 *temp_16;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;
    s32 var_3;
    u32 var_18;

    var_18 = 0;
    var_3 = 0 * 4;
    do {
        temp_16 = arg0 + 0x80 + var_3;
        temp_4 = *temp_16;
        var_18 += 1;
        if (temp_4 != 0) {
            func_004BD8B8(temp_4);
            *temp_16 = 0;
        }
        var_3 = var_18 * 4;
    } while (var_18 < 2U);
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x8C);
    var_2 = arg1 & 1;
    if (temp_4_2 != 0) {
        func_004BD8B8(temp_4_2);
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        var_2 = arg1 & 1;
    }
    if (var_2 != 0) {
        func_004BD898(arg0);
    }
}
