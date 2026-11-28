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

M2C_UNK func_00412510(void *, u32, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00412580(void *, u32, s32, M2C_UNK, M2C_UNK); /* extern */

void func_00412BD8(void *arg0) {
    s32 var_18;
    s32 var_3;
    u32 var_16;

    var_16 = 0;
    var_18 = M2C_FIELD(arg0, s32 *, 8);
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        do {
            var_3 = var_16 + 1;
            if ((M2C_FIELD(((var_16 * 0x150) + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) & 2) && (var_16 != M2C_FIELD(arg0, u8 *, 0x2D))) {
                func_00412580(arg0, var_16, var_18 + 0xE0, 0, 0);
                func_00412510(arg0, var_16, var_18 + 0xD0, 0, 0);
                var_3 = var_16 + 1;
            }
            var_16 = var_3 & 0xFF;
            var_18 += 0x150;
        } while (var_16 < (u8) M2C_FIELD(arg0, u8 *, 4));
    }
}
