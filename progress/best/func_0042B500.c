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

u32 func_002A09D8(M2C_UNK);                         /* extern */

s32 func_0042B500(void *arg0) {
    s32 temp_5;
    s32 var_2;
    u32 temp_2;
    u32 temp_4;

    temp_2 = func_002A09D8(M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0)));
    temp_4 = temp_2 >> 0x18;
    temp_5 = (temp_2 >> 0x10) & 0xFF;
    var_2 = 1;
    if (temp_4 != 0xA) {
        if (temp_4 == 0xAC) {
            var_2 = 1;
            if ((u32) (temp_5 - 0x10) >= 0x10U) {
                goto block_4;
            }
        } else {
block_4:
            var_2 = 0;
            if (temp_4 == 0xC0) {
                var_2 = 1;
                if (temp_5 != 0xA8) {
                    var_2 = 0;
                }
            }
        }
    }
    return var_2;
}
