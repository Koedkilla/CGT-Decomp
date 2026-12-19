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

s32 func_002299A8(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0x248) & 0x80000)) {
        if (M2C_FIELD(arg0, s32 *, 0x7E4) != 1) {
            if (!(M2C_FIELD(arg0, s32 *, 8) & 0x400)) {
                if ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x38)) >= 0x3E8U) {
                    return ((u64) M2C_FIELD(arg0, u64 *, 0x770) >> 0x32) & 1;
                }
                return 0;
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return 0;
        }
        return 0;
    }
    M2C_FIELD(arg0, u64 *, 0x770) = (u64) (M2C_FIELD(arg0, u64 *, 0x770) | (0x8000 << 0x23));
    return 1;
}
