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

extern void *D_0055EAC8;

void *func_002C9518(s32 arg0, s32 arg1) {
    void *var_6;

    if (arg0 == 0) {
        return NULL;
    }
    var_6 = D_0055EAC8;
    if (var_6 != NULL) {
loop_4:
        if (M2C_FIELD(var_6, s32 *, 0x4E3C) == 3) {
            if (M2C_FIELD(var_6, u16 *, 0x4E46) == arg0) {
                return ((M2C_FIELD(var_6, s32 *, 0x4E38) ^ arg1) == 0) ? var_6 : NULL;
            }
            goto block_8;
        }
block_8:
        var_6 = M2C_FIELD(var_6, void **, 0x4E30);
        if (var_6 == NULL) {
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return NULL;
        }
        goto loop_4;
    }
    return NULL;
}
