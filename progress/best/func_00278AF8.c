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

M2C_UNK func_00195068(M2C_UNK);                     /* extern */
M2C_UNK func_00248E48(void *, s32, s32 *);          /* extern */
M2C_UNK func_0033C240(M2C_UNK, M2C_UNK);            /* extern */
s32 func_003BC340(void *);                          /* extern */
void *func_003BC350(void *, M2C_UNK);               /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003CF910(s32, s32, M2C_UNK);           /* extern */
extern void *D_00555F30;
extern s32 D_00556508;
extern void *D_005627C8;
extern void *D_006335A0;

s32 func_00278AF8(s32 arg0, s32 *arg1) {
    s32 temp_16;
    s32 var_18;
    s32 var_3;
    void *temp_3;

    if (arg0 == 3) {
        func_00248E48(D_00555F30, 0x8000100C, arg1);
        goto block_19;
    }
    var_18 = 0;
    if (func_003BC350(D_006335A0, 4) != NULL) {
        var_18 = M2C_FIELD(func_003BC350(D_006335A0, 4), s32 *, 0x10);
    }
    if ((var_18 != 0xA77CB5FD) || (M2C_FIELD(D_00555F30, s32 *, 0x90) != arg0)) {
        temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x44)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x40), D_005627C8) == 0x1C) {
            temp_16 = M2C_FIELD(D_006335A0, s32 *, 0x28);
            func_003CF910(temp_16, func_003BC340(D_006335A0), 0xF23EA323);
        }
        if ((var_18 == 0xC0C4B6A8) && (D_00556508 == 0)) {
            D_00556508 = 1;
            return 1;
        }
        D_00556508 = 0;
        if (*arg1 == 0) {
            var_3 = 1;
            if (arg0 <= 0x80003013) {
                var_3 = (arg0 >= 0x80003012) ? 0 : 1;
            }
            if (var_3 == 1) {
                func_0033C240(1, 2);
            }
        } else {
            func_00195068(0);
        }
        func_00248E48(D_00555F30, arg0, arg1);
block_19:
        func_003BC678(D_006335A0, 0xA77CB5FD, 4);
        /* Duplicate return node #20. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
