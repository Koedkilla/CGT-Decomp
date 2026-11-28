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

s32 func_00280560(void *);                          /* extern */
s32 func_003C1A50(s32, M2C_UNK);                    /* extern */

s32 func_002803E0(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 var_2;

    if (arg1 == 0x1E) {
        temp_16 = arg0 + 0x40;
        M2C_FIELD(arg0, s32 *, 0xCC) = func_003C1A50(temp_16, 0x9062BB52);
        M2C_FIELD(arg0, s32 *, 0xD0) = func_003C1A50(temp_16, 0xCA18CAC0);
        M2C_FIELD(arg0, s32 *, 0xD4) = func_003C1A50(temp_16, 0x1C137D8D);
        M2C_FIELD(arg0, s32 *, 0xC8) = func_003C1A50(temp_16, 0x11BE06C8);
        return 1;
    }
    var_2 = 0;
    if (arg1 == 4) {
        var_2 = func_00280560(arg0);
    }
    return var_2;
}
