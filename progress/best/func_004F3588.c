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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_004C7C60(s32, M2C_UNK *, M2C_UNK);         /* extern */
extern void *D_0057E048;
extern M2C_UNK D_0061BF60;
extern M2C_UNK D_0061BF68;

s32 func_004F3588(void *arg0) {
    void *temp_2;
    void *var_3;

    if (func_004C7C60(arg0 + 4, &D_0061BF60, 5) == 0) {
        var_3 = D_0057E048;
loop_2:
        if (var_3 != NULL) {
            temp_2 = M2C_FIELD(var_3, void **, 0x14);
            if (temp_2 == NULL) {
                var_3 = M2C_FIELD(var_3, void **, 0);
                goto loop_2;
            }
            if (M2C_FIELD(temp_2, u8 *, 0x6A10) == 0) {
                var_3 = M2C_FIELD(var_3, void **, 0);
                goto loop_2;
            }
            if (var_3 != NULL) {
                M2C_FIELD(arg0, void **, 0x28) = var_3;
                M2C_FIELD(var_3, void **, 0x2C) = arg0;
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return 0;
            }
            goto block_13;
        }
block_13:
        func_002A0890(7, &D_0061BF68);
        return -0x1C;
    }
    return 0;
}
