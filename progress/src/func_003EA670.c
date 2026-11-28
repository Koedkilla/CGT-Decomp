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

M2C_UNK func_003ED8D8(s32, M2C_UNK, s32);           /* extern */

s32 func_003EA670(void *arg0, s32 arg1) {
    s32 temp_18;

    temp_18 = M2C_FIELD(arg0, s32 *, 0x310);
    M2C_FIELD(arg0, s32 *, 0x310) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x1C8) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x1C8) = arg1;
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 0xE, arg1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1A4) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x1A4) = arg1;
        func_003ED8D8(M2C_FIELD(arg0, s32 *, 0x14), 5, arg1);
    }
    return temp_18;
}
