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

M2C_UNK func_00502E40(M2C_UNK, s32, s32);           /* extern */
extern M2C_UNK D_0083F0C0;

s32 func_00502BC0(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 != 0) {
            M2C_FIELD(&D_0083F0C0, s32 *, 0x7C) = arg0;
            M2C_FIELD(&D_0083F0C0, s32 *, 0x84) = arg1;
            func_00502E40(0, arg1 - 1, arg0);
            return 0;
        }
        goto block_4;
    }
block_4:
    return 0x80000004;
}
