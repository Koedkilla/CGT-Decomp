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

s32 *func_00178608(s32);                            /* extern */
void *func_00317600(s32, s8, M2C_UNK);              /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern M2C_UNK D_00552388;
extern s8 D_0055F920;

s32 func_00178190(s32 arg0) {
    s32 temp_19;
    u32 temp_18;
    void *var_5;

    temp_19 = arg0 & 0xFF;
    temp_18 = *func_00178608(temp_19) - 1;
    if (temp_18 < 4U) {
        var_5 = func_00317658(D_0055F9C0, D_0055F920, 1);
loop_2:
        if (var_5 != NULL) {
            if (M2C_FIELD(M2C_FIELD(var_5, void **, 0x20), s8 *, 0x243) != temp_18) {
                var_5 = M2C_FIELD(var_5, void **, 0x14);
                goto loop_2;
            }
            if (var_5 == NULL) {
                goto block_7;
            }
            goto block_13;
        }
block_7:
        var_5 = func_00317600(D_0055F9C0, D_0055F920, 1);
loop_8:
        if (var_5 != NULL) {
            if (M2C_FIELD(M2C_FIELD(var_5, void **, 0x20), s8 *, 0x243) != temp_18) {
                var_5 = M2C_FIELD(var_5, void **, 0x14);
                goto loop_8;
            }
            if (var_5 != NULL) {
block_13:
                *((temp_19 * 4) + &D_00552388) = M2C_FIELD(var_5, s32 *, 4);
                return M2C_FIELD(var_5, s32 *, 4);
            }
            goto block_14;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return -1;
    }
block_14:
    return -1;
}
