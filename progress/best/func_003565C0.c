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

extern void *D_0055F988;

s32 func_003565C0(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_3_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (!(temp_3 & 1)) {
        if (arg1 == 0) {
            if (temp_3 & 2) {
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_3 & 0xFFFFFFFD);
                goto block_4;
            }
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return 0;
        }
block_4:
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x10);
        if (arg1 == 1) {
            if (temp_3_2 & 2) {
                /* Duplicate return node #6. Try simplifying control flow for better match */
                return 0;
            }
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_3_2 | 2);
            /* Duplicate return node #8. Try simplifying control flow for better match */
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 1);
            M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 1);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
        return 1;
    }
    return 0;
}
