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

extern void *D_00552050;

s32 func_001FB8F0(void *arg0) {
    s8 temp_4;

    temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0x243);
    if (temp_4 != 1) {
        if (temp_4 < 2) {
            if (temp_4 != 0) {
                return 0;
            }
            return 0x5D;
        }
        if (temp_4 != 2) {
            if (temp_4 != 3) {
                return 0;
            }
            return (M2C_FIELD(D_00552050, s32 *, 4) > 4) ? 0x62 : 0x5F;
        }
        return 0x5E;
    }
    return 0x60;
}
