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

M2C_UNK func_00129A40(void *, M2C_UNK);             /* extern */
M2C_UNK func_00480888(s32, M2C_UNK);                /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */
extern void *D_00551528;
extern void *D_0055152C;
extern s32 D_006233B0;

void func_001293F0(void) {
    s32 var_5;
    u32 var_6;
    void *temp_4;
    void *temp_4_2;
    void *var_16;

    if (D_00551528 != NULL) {
        var_6 = 0;
        var_5 = 0;
        do {
            temp_4 = D_00551528 + var_5;
            var_6 += 1;
            if ((temp_4 != NULL) && (M2C_FIELD(temp_4, s32 *, 8) == 1)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_4, void **, 0xC), void **, 0x2C), s32 *, 0x1F4) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_4, void **, 0xC), void **, 0x2C), s32 *, 0x1F8) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_4, void **, 0xC), void **, 0x2C), s32 *, 0x1FC) = 0;
            }
            var_5 += 0x2A0;
        } while (var_6 < 0x10U);
    }
    if (D_00551528 != NULL) {
        var_16 = (M2C_FIELD(D_00551528, s32 *, -0x10) * 0x2A0) + D_00551528;
        temp_4_2 = D_00551528;
        if (D_00551528 != var_16) {
            do {
                var_16 -= 0x2A0;
                func_00129A40(var_16, 0);
            } while (D_00551528 != var_16);
        }
        func_004BD8B8(temp_4_2 - 0x10);
        D_00551528 = NULL;
    }
    if (D_0055152C != NULL) {
        func_004BD8B8(D_0055152C);
        D_0055152C = NULL;
    }
    D_00551528 = NULL;
    D_0055152C = NULL;
    if (D_006233B0 != 0) {
        func_00480888(D_006233B0, 3);
        D_006233B0 = 0;
    }
}
