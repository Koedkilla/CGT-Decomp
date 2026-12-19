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

extern void *D_0055F9E4;

void *func_00391250(s32 arg1) {
    s32 var_3;
    u32 temp_5;

    temp_5 = arg1 & 0xFFFF;
    if (temp_5 == 0xFFFF) {
        return NULL;
    }
    if (temp_5 >= (u32) M2C_FIELD(D_0055F9E4, u32 *, 4)) {
        var_3 = 0;
        if (temp_5 > 0xFFDEU) {
            var_3 = temp_5 != 0xFFFF;
        }
        if (var_3 == 1) {
            return D_0055F9E4 + ((temp_5 * 0x30) + 0xFFD00660);
        }
        return NULL;
    }
    return M2C_FIELD(D_0055F9E4, s32 *, 0) + (temp_5 * 0x30);
}
