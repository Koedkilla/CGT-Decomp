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

s32 func_002292C0(void *);                          /* extern */
s32 func_00229318(void *);                          /* extern */
s32 func_00229378(void *);                          /* extern */
extern s8 D_0055F920;

s32 func_00214C80(void *arg0, void *arg1, f32 fparg0) {
    f32 temp_f0;
    s32 var_18;
    u8 temp_2;
    void *temp_16;
    void *temp_17;

    temp_16 = M2C_FIELD(arg0, void **, 0xAC);
    if (arg1 != NULL) {
        temp_17 = M2C_FIELD(arg1, void **, 0xAC);
        var_18 = 0;
        if (M2C_FIELD(temp_17, s32 *, 0) == 0) {
            if (func_002292C0(temp_17) != 0) {
                var_18 = func_00229318(temp_17) != 0;
            }
        }
        temp_2 = M2C_FIELD(temp_16, u8 *, 0x11);
        if ((M2C_FIELD(temp_17, u8 *, 0x11) == D_0055F920) || (var_18 != 0)) {
            if ((temp_2 != D_0055F920) && ((func_002292C0(temp_16) == 0) || (func_00229378(temp_16) != 0))) {
                if (M2C_FIELD(temp_17, s32 *, 0) != 0) {
                    M2C_FIELD(temp_16, void **, 0x78C) = temp_17;
                    goto block_27;
                }
                if ((f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_16, void **, 0x20), void **, 0x78), u16 *, 0x26) == 0.0f) {
                    M2C_FIELD(temp_16, void **, 0x78C) = temp_17;
                    goto block_27;
                }
                goto block_24;
            }
            /* Duplicate return node #29. Try simplifying control flow for better match */
            return 1;
        }
        if ((temp_2 == D_0055F920) && ((func_002292C0(temp_16) == 0) || (func_00229318(temp_16) != 0))) {
            if (M2C_FIELD(temp_17, s32 *, 0) != 0) {
                M2C_FIELD(temp_16, void **, 0x78C) = temp_17;
block_27:
                M2C_FIELD(temp_16, f32 *, 0x788) = fparg0;
                return 1;
            }
block_24:
            if ((M2C_FIELD(temp_16, f32 *, 0x180) > 0.0f) && (M2C_FIELD(temp_17, f32 *, 0x180) > 0.0f)) {
                M2C_FIELD(temp_16, void **, 0x78C) = temp_17;
                temp_f0 = fparg0 * 0.1f;
                M2C_FIELD(temp_16, f32 *, 0x788) = temp_f0;
                M2C_FIELD(temp_17, void **, 0x78C) = temp_16;
                M2C_FIELD(temp_17, f32 *, 0x788) = temp_f0;
                return 1;
            }
            /* Duplicate return node #29. Try simplifying control flow for better match */
            return 1;
        }
        /* Duplicate return node #29. Try simplifying control flow for better match */
        return 1;
    }
    M2C_FIELD(temp_16, f32 *, 0x788) = fparg0;
    M2C_FIELD(temp_16, void **, 0x78C) = NULL;
    return 1;
}
