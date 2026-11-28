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

s32 func_00241CE0(void *arg0) {
    u32 temp_3;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x5C);
    if (temp_3 != 0x80) {
        if (temp_3 < 0x81U) {
            if (temp_3 != 0x20) {
                if (temp_3 < 0x21U) {
                    if (temp_3 != 0x10) {
                        return 1;
                    }
                    goto block_13;
                }
                if (temp_3 != 0x40) {
                    return 1;
                }
                goto block_13;
            }
            goto block_13;
        }
        if (temp_3 != 0x200) {
            if (temp_3 < 0x201U) {
                if (temp_3 != 0x100) {
                    return 1;
                }
                goto block_13;
            }
            if (temp_3 == 0x400) {
                goto block_13;
            }
            return 1;
        }
        goto block_13;
    }
block_13:
    if (!(M2C_FIELD(arg0, s32 *, 0x70) & 2)) {
        return ~M2C_FIELD(arg0, s32 *, 4) != 0;
    }
    return 0;
}
