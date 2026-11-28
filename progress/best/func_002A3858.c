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

s32 func_002A3858(void *arg0, s32 arg1) {
    void *temp_3;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x10);
    if (arg1 == 0) {
        if (M2C_FIELD(arg0, void **, 0x14) == (temp_6 + 0x18)) {
            M2C_FIELD(temp_6, u16 *, 0x30) = (u16) (M2C_FIELD(temp_6, u16 *, 0x30) - 1);
            goto block_8;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    if (M2C_FIELD(arg0, void **, 0x14) == (temp_6 + 0x20)) {
        M2C_FIELD(temp_6, u16 *, 0x32) = (u16) (M2C_FIELD(temp_6, u16 *, 0x32) - 1);
block_8:
        temp_3 = M2C_FIELD(arg0, void **, 0x28);
        if (temp_3 == NULL) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 0x2C);
        } else {
            M2C_FIELD(temp_3, void ***, 0x2C) = (void **) M2C_FIELD(arg0, void ***, 0x2C);
        }
        *M2C_FIELD(arg0, void ***, 0x2C) = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(arg0, void **, 0x14) = NULL;
        M2C_FIELD(arg0, void **, 0x10) = NULL;
        return 1;
    }
    return 0;
}
