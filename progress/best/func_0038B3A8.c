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

M2C_UNK func_0038A808(u8 *);                        /* extern */

void func_0038B3A8(void *arg0) {
    s32 var_3;
    u32 var_16;
    u8 *temp_4;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    var_16 = 0;
    if (M2C_FIELD(arg0, u16 *, 8) != 0) {
        do {
            temp_4 = M2C_FIELD(arg0, s32 *, 0x14) + (var_16 * 0x28);
            var_3 = var_16 + 1;
            if (*temp_4 != 0) {
                func_0038A808(temp_4);
                var_3 = var_16 + 1;
            }
            var_16 = var_3 & 0xFFFF;
        } while (var_16 < (u16) M2C_FIELD(arg0, u16 *, 8));
    }
}
