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

s32 func_00321BE8(void *);                          /* extern */
M2C_UNK func_00321DA8(void *);                      /* extern */
M2C_UNK func_003225A8(void *);                      /* extern */
M2C_UNK func_003225B0(void *);                      /* extern */
M2C_UNK func_003229B8(void *);                      /* extern */
extern void *D_0055F930;

s32 func_00321ED0(void *arg0) {
    s32 temp_17;
    s32 temp_3;

    if (((s64) ((M2C_FIELD(arg0, s64 *, 0xA8) & 1) << 0x20) >> 0x20) != 0) {
        temp_17 = ((u32) M2C_FIELD(D_0055F930, u32 *, 0x20) % 100U) == M2C_FIELD(arg0, s32 *, 0x40);
        if (temp_17 == 1) {
            M2C_FIELD(arg0, s64 *, 0xA8) = (s64) ((M2C_FIELD(arg0, s64 *, 0xA8) & ~2) | ((func_00321BE8(arg0) == 0) * 2));
        }
        if (!(((s64) (M2C_FIELD(arg0, s64 *, 0xA8) << 0x1F) >> 0x20) & 1)) {
            goto block_4;
        }
        if (temp_17 == 1) {
            func_00321DA8(arg0);
        }
        temp_3 = M2C_FIELD(arg0, s32 *, 0x38);
        if (temp_3 != 1) {
            if (temp_3 < 2) {
                if (temp_3 != 0) {
                    return 1;
                }
                func_003225A8(arg0);
                goto block_16;
            }
            if (temp_3 != 2) {
                return 1;
            }
            func_003229B8(arg0);
            goto block_16;
        }
        func_003225B0(arg0);
block_16:
        return 1;
    }
block_4:
    return 0;
}
