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

s32 func_00171B18();                                /* extern */
M2C_UNK func_003BC678(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_003C1A20(s32, M2C_UNK);                /* extern */
s32 func_003C1A50(void *, M2C_UNK);                 /* extern */
void *func_003C1C00(void *, M2C_UNK);               /* extern */
extern void *D_005514F4;
extern s32 D_00552E58;
extern s32 D_00556574;
extern void *D_0055F9CC;
extern s32 D_006270A0;
extern s32 D_006335A0;

s32 func_00279478(void *arg0, s32 arg1, void *arg2) {
    s32 temp_6;
    s32 var_5;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    switch (arg1) {
    case 29:
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((((M2C_FIELD(arg0, s32 *, 0x1C) & 0xF7FFFFFF) | 0x08000000) & 0xEFFFFFFF) | 0x10000000);
    default:
block_13:
        return 0;
    case 21:
        temp_3 = M2C_FIELD(arg0, void **, 0x20);
        temp_17 = arg0 + 0x24;
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60), 0x1F5, 0);
        temp_2 = M2C_FIELD(D_005514F4, void **, 0xC);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, s32, void *), 0x1C)(D_005514F4 + M2C_FIELD(temp_2, s16 *, 0x18), func_003C1A50(temp_17, 0xFEAB8365), D_006270A0, D_005514F4);
        temp_2_2 = func_003C1C00(temp_17, 0x1DFACA0C);
        if (temp_2_2 != NULL) {
            M2C_FIELD(temp_2_2, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_2, s32 *, 0x1C) & 0xFFFF7FFF) | ((func_00171B18() & 1) << 0xF));
        }
        func_003C1A20(func_003C1C00(temp_17, 0xF3540D5F) + 0x40, 0x72E30658);
        return 1;
    case 4:
        if (arg2 != NULL) {
            temp_6 = M2C_FIELD(arg2, s32 *, 0x10);
            if (temp_6 != 0x1DFACA0C) {
                if (temp_6 == 0x72E30658) {
                    D_00556574 = 1;
                    var_5 = 0x607ABCAB;
                    goto block_11;
                }
                /* Duplicate return node #14. Try simplifying control flow for better match */
                return 0;
            }
            var_5 = 0x78D89D9D;
block_11:
            func_003BC678(D_006335A0, var_5, 4);
            return 1;
        }
        goto block_13;
    case 5:
        func_003BC678(D_006335A0, M2C_FIELD(arg0, s32 *, 0x6C), 4);
        temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0xF0), D_00552E58, 0x62E, 0, D_0055F9CC);
        goto block_13;
    }
}
