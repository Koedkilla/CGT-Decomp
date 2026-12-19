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

extern void *D_0055F98C;

s32 func_0028A200(s64 *arg0) {
    u32 temp_2;

    temp_2 = M2C_FIELD(D_0055F98C, u32 *, 0x14);
    if ((u32) (*arg0 + 0x64) < temp_2) {
        *arg0 = (s64) temp_2;
        return 1;
    }
    return 0;
}
