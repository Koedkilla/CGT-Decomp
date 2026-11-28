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

M2C_UNK func_0041E460(void *, s32, s32, f32, f32, f32); /* extern */
s32 func_004CC268(s32, M2C_UNK *);                  /* extern */
extern M2C_UNK D_0060D788;

s32 func_00421E80(void *arg0, s32 arg1, s32 arg2, M2C_UNK *arg3, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 var_17;
    void *var_16;

    var_17 = 0;
    var_16 = M2C_FIELD(arg0, void **, 8);
    if (var_16 != NULL) {
        do {
            if (arg3 != NULL) {
                if (func_004CC268(M2C_FIELD(M2C_FIELD(var_16, void **, 0x24), s32 *, 4), arg3) == 0) {
                    goto block_6;
                }
            } else if (func_004CC268(M2C_FIELD(M2C_FIELD(var_16, void **, 0x24), s32 *, 4), &D_0060D788) != 0) {
block_6:
                func_0041E460(var_16, arg1, arg2, fparg0, fparg1, fparg2);
                var_17 = 1;
            }
            var_16 = M2C_FIELD(var_16, void **, 0xC);
        } while (var_16 != NULL);
    }
    return var_17;
}
