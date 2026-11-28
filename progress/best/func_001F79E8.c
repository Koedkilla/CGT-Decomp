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

s32 func_00181698();                                /* extern */
s32 func_001DEB90(void *);                          /* extern */
extern void *D_0055F988;

s32 func_001F79E8(void *arg0) {
    s32 var_2;
    s32 var_3;
    void *temp_2;

    if (func_00181698() == 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x480);
        var_3 = 0;
        if (temp_2 != NULL) {
            var_3 = M2C_FIELD(temp_2, s32 *, 0x3E8) != 2;
        }
        var_2 = 1;
        if (var_3 != 1) {
            goto block_4;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_2;
    }
block_4:
    if (func_001DEB90(arg0) != 1) {
        return ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0xE64)) < 0x1388U) ? 0 : 1;
    }
    var_2 = 0;
    return var_2;
}
