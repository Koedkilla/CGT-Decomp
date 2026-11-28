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

s32 func_00410B80(void *, s32);                     /* extern */
extern void *D_0055F954;

s32 func_0040FD60(s32 arg1) {
    s32 temp_16;

    temp_16 = arg1 & 0xFF;
    if ((M2C_FIELD(((temp_16 * 0x150) + M2C_FIELD(D_0055F954, s32 *, 8)), s32 *, 0x50) != 3) && !(func_00410B80(D_0055F954, temp_16) & 2)) {
        return (func_00410B80(D_0055F954, temp_16) & 4) != 0;
    }
    return 1;
}
