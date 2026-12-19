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

M2C_UNK *func_002997C8(M2C_UNK);                    /* extern */
M2C_UNK func_00299800(M2C_UNK *);                   /* extern */
M2C_UNK func_004CC238(M2C_UNK *, M2C_UNK);          /* extern */
extern s64 D_0055C9D0;

s32 func_002B1150(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    M2C_UNK *var_16;
    s64 temp_20;

    temp_20 = D_0055C9D0;
    var_16 = M2C_FIELD(arg0, M2C_UNK **, 0xAC);
loop_1:
    if (var_16 != NULL) {
        if (M2C_FIELD(var_16, s32 *, 0x18) != arg1) {
            var_16 = M2C_FIELD(var_16, M2C_UNK **, 8);
            goto loop_1;
        }
        temp_3 = M2C_FIELD(var_16, M2C_UNK **, 8);
        if (temp_3 != NULL) {
            M2C_FIELD(temp_3, M2C_UNK ***, 0xC) = (M2C_UNK **) M2C_FIELD(var_16, M2C_UNK ***, 0xC);
        }
        *M2C_FIELD(var_16, M2C_UNK ***, 0xC) = M2C_FIELD(var_16, M2C_UNK **, 8);
        temp_3_2 = M2C_FIELD(var_16, M2C_UNK **, 0);
        if (temp_3_2 == NULL) {
            M2C_FIELD(M2C_FIELD(var_16, void **, 0x10), M2C_UNK ***, 0xC) = (M2C_UNK **) M2C_FIELD(var_16, M2C_UNK ***, 4);
        } else {
            M2C_FIELD(temp_3_2, M2C_UNK ***, 4) = (M2C_UNK **) M2C_FIELD(var_16, M2C_UNK ***, 4);
        }
        *M2C_FIELD(var_16, M2C_UNK ***, 4) = M2C_FIELD(var_16, M2C_UNK **, 0);
        func_00299800(var_16);
    }
    temp_2 = func_002997C8(0x28);
    if (temp_2 == NULL) {
        return 0x69;
    }
    func_004CC238(temp_2, 0x28);
    M2C_FIELD(temp_2, s64 *, 0x20) = temp_20;
    M2C_FIELD(temp_2, s32 *, 0x18) = arg1;
    M2C_FIELD(temp_2, void **, 0x14) = arg0;
    M2C_FIELD(temp_2, void **, 0x10) = arg2;
    temp_2_2 = M2C_FIELD(arg0, M2C_UNK **, 0xAC);
    M2C_FIELD(temp_2, M2C_UNK **, 8) = temp_2_2;
    if (temp_2_2 != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xAC), M2C_UNK **, 0xC) = (M2C_UNK *) (temp_2 + 8);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = temp_2;
    M2C_FIELD(temp_2, void **, 0xC) = (void *) (arg0 + 0xAC);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = NULL;
    M2C_FIELD(temp_2, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(arg2, M2C_UNK **, 0xC);
    *M2C_FIELD(arg2, M2C_UNK **, 0xC) = temp_2;
    M2C_FIELD(arg2, M2C_UNK **, 0xC) = temp_2;
    return 0;
}
