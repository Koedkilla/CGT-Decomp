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

M2C_UNK func_0030EC58(s32);                         /* extern */

void func_0030EE60(void *arg0) {
    s32 temp_4;
    u32 var_16;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        var_16 = 0;
        if (M2C_FIELD(arg0, u32 *, 4) != 0) {
            do {
                temp_4 = var_16 * 0x60;
                var_16 += 1;
                func_0030EC58(M2C_FIELD(arg0, s32 *, 0) + temp_4);
            } while (var_16 < (u32) M2C_FIELD(arg0, u32 *, 4));
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
