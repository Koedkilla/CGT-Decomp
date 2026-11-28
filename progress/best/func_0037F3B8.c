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

s32 func_0037C308(s32, s32, M2C_UNK *, M2C_UNK *);  /* extern */
s32 func_004C7960(s32);                             /* extern */
extern M2C_UNK D_00607060;
extern M2C_UNK D_006070C0;
extern M2C_UNK D_006070C8;

s32 func_0037F3B8(s32 arg1) {
    s32 temp_16;

    if (((u32) (func_004C7960(arg1) - 3) >= 0x12U) || (func_0037C308(arg1, func_004C7960(arg1), &D_00607060, NULL) == 0)) {
        return 0x80004004;
    }
    temp_16 = arg1 + 0x15;
    if (func_0037C308(arg1, 1, &D_006070C0, NULL) == 1) {
        return 0x80004005;
    }
    if (((u32) (func_004C7960(temp_16) - 6) < 0x2EU) && (func_0037C308(temp_16, func_004C7960(temp_16), NULL, &D_006070C8) != 0)) {
        return ((u32) (func_004C7960(arg1 + 0x49) - 1) <= 0x1EU) ? 0 : 0x80004006;
    }
    return 0x80004003;
}
