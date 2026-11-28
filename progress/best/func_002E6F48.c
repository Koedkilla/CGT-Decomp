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

s32 func_004CC268(s32, s32);                        /* extern */

s32 func_002E6F48(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_2;
    void *var_16;
    void *var_17;

    var_17 = M2C_FIELD(arg0, void **, 0xB4);
    if (var_17 != NULL) {
        var_2 = M2C_FIELD(var_17, s32 *, 0x10);
loop_2:
        if (var_2 == 0) {
            temp_3 = M2C_FIELD(var_17, s32 *, 0x14);
            if (!(temp_3 & 0x80) && !(temp_3 & 1) && !(temp_3 & 0x100) && !(temp_3 & 2)) {
                var_16 = M2C_FIELD(M2C_FIELD(var_17, void **, 0xE4), void **, 8);
                if (var_16 != NULL) {
loop_8:
                    if (func_004CC268(arg1, M2C_FIELD(M2C_FIELD(var_16, void **, 0x24), s32 *, 4)) != 0) {
                        var_16 = M2C_FIELD(var_16, void **, 0xC);
                        if (var_16 == NULL) {
                            goto block_13;
                        }
                        goto loop_8;
                    }
                    return 1;
                }
            }
        }
block_13:
        var_17 = M2C_FIELD(var_17, void **, 0xF0);
        if (var_17 != NULL) {
            var_2 = M2C_FIELD(var_17, s32 *, 0x10);
            goto loop_2;
        }
        goto block_16;
    }
block_16:
    return 0;
}
