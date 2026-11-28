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

M2C_UNK func_00433BC8(void **, void *);             /* extern */
M2C_UNK func_004CA1E8(void *);                      /* extern */

s32 func_00430170(void **arg0, void *arg1) {
    s32 var_2;
    void *temp_17;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 8);
    temp_17 = *arg0;
    if ((temp_3 != NULL) && (M2C_FIELD(temp_17, s32 *, 0x104) == 0)) {
        func_004CA1E8(M2C_FIELD(temp_3, void **, 8));
        M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 8) = NULL;
        func_004CA1E8(M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 0xC));
        M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 0xC) = NULL;
        func_004CA1E8(M2C_FIELD(arg1, void **, 8));
        M2C_FIELD(arg1, void **, 8) = NULL;
    }
    func_004CA1E8(M2C_FIELD(arg1, void **, 0x10));
    M2C_FIELD(arg1, void **, 0x10) = NULL;
    func_004CA1E8(M2C_FIELD(arg1, void **, 0x18));
    M2C_FIELD(arg1, void **, 0x18) = NULL;
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
    if ((M2C_FIELD(arg1, s32 *, 0xC) == 0) || ((var_2 = 1, (M2C_FIELD(temp_17, s32 *, 0x104) == 1)) && (var_2 = 1, (M2C_FIELD(arg1, void **, 8) == NULL)))) {
        func_00433BC8(arg0, arg1);
        var_2 = 0;
    }
    return var_2;
}
