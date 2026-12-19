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

void *func_003C5D70(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_003D3F30(void *);                      /* extern */
M2C_UNK func_003D5180(void *, M2C_UNK);             /* extern */
M2C_UNK func_003D51E8(void *);                      /* extern */
M2C_UNK func_003D5338(void *);                      /* extern */
M2C_UNK func_003D5360(void *);                      /* extern */
M2C_UNK func_003D53C0(void *);                      /* extern */
extern M2C_UNK D_0060A7F8;
extern M2C_UNK D_0060A810;
extern M2C_UNK D_0060A828;
extern M2C_UNK D_0060A840;
extern M2C_UNK D_0060A858;

void *func_003D4660(s32 arg1) {
    void *var_16;
    void *var_2;

    switch (arg1) {                                 /* irregular */
    case 1:
        var_16 = func_003C5D70(0x24, 4);
        M2C_FIELD(var_16, M2C_UNK **, 0x14) = &D_0060A858;
        func_003D5180(var_16, 1);
        func_003D51E8(var_16);
        M2C_FIELD(var_16, M2C_UNK **, 0x14) = &D_0060A840;
        func_003D5338(var_16);
block_8:
        var_2 = var_16;
        break;
    case 2:
        var_16 = func_003C5D70(0x28, 4);
        M2C_FIELD(var_16, M2C_UNK **, 0x14) = &D_0060A858;
        func_003D5180(var_16, 2);
        func_003D51E8(var_16);
        M2C_FIELD(var_16, M2C_UNK **, 0x14) = &D_0060A810;
        func_003D5360(var_16);
        goto block_8;
    case 3:
        var_16 = func_003C5D70(0x50, 4);
        M2C_FIELD(var_16, M2C_UNK **, 0x14) = &D_0060A858;
        func_003D5180(var_16, 3);
        func_003D51E8(var_16);
        M2C_FIELD(var_16, M2C_UNK **, 0x14) = &D_0060A7F8;
        func_003D53C0(var_16);
        goto block_8;
    default:
        var_2 = NULL;
        if (arg1 == 0) {
            var_16 = func_003C5D70(0x48, 4);
            M2C_FIELD(var_16, M2C_UNK **, 0x14) = &D_0060A858;
            func_003D5180(var_16, 0);
            func_003D51E8(var_16);
            M2C_FIELD(var_16, M2C_UNK **, 0x14) = &D_0060A828;
            func_003D3F30(var_16);
            goto block_8;
        }
        break;
    }
    return var_2;
}
