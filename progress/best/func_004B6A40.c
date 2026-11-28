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

s8 func_004BAA40(void *);                           /* extern */
s8 func_004BAAB0(void *);                           /* extern */
s8 func_004BAAD8(void *);                           /* extern */
s8 func_004BAB00(void *);                           /* extern */

s32 func_004B6A40(void *arg0, void *arg1, void *arg2, u32 arg3) {
    void *var_16;

    if (M2C_FIELD(arg1, s32 *, 0) == M2C_FIELD(arg0, s32 *, 0x48FC)) {
        if (arg2 != NULL) {
            var_16 = M2C_FIELD(arg0, void **, 0x4900);
            if (var_16 != NULL) {
loop_3:
                if (M2C_FIELD(var_16, s32 *, 0xC) != M2C_FIELD(arg1, s32 *, 4)) {
                    var_16 = M2C_FIELD(var_16, void **, 8);
                    if (var_16 == NULL) {
                        goto block_9;
                    }
                    goto loop_3;
                }
                if (arg3 >= 4U) {
                    M2C_FIELD(arg2, s8 *, 0) = func_004BAA40(var_16);
                    M2C_FIELD(arg2, s8 *, 1) = func_004BAAD8(var_16);
                    M2C_FIELD(arg2, s8 *, 2) = func_004BAAB0(var_16);
                    M2C_FIELD(arg2, s8 *, 3) = func_004BAB00(var_16);
                    return 4;
                }
                goto block_9;
            }
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return 0;
    }
block_9:
    return 0;
}
