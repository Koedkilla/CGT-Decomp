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

void *func_0036DFF8(s32, M2C_UNK, u8);              /* extern */
M2C_UNK func_0036E068(s32, void *);                 /* extern */
s32 func_0036F970();                                /* extern */
s32 func_00372660(void *, M2C_UNK, void *, u16, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_003853B0(void **, s32);                    /* extern */
extern u8 D_005623E8;

s32 func_00384C48(void **arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 temp_21;
    s32 var_23;
    s32 var_30;
    u16 *var_20;
    u16 temp_3;
    u8 *temp_4;
    void **temp_2;
    void *temp_18;
    void *var_16;
    void *var_2;

    var_16 = arg0 + 4;
    sp8 = arg0 + 0x104;
    var_30 = 0;
    var_23 = 0x1F;
    temp_18 = func_0036DFF8(*arg0 + 0x238, 0x23, D_005623E8);
    sp0 = 1;
    M2C_FIELD(temp_18, u16 *, 4) = 8U;
    var_20 = temp_18 + 8;
    sp4 = 0;
    temp_21 = ((u8) M2C_FIELD(*arg0, u8 *, 0x50C9) >> 1) & 1;
    do {
        if ((M2C_FIELD(var_16, void **, 0) != NULL) && (func_003853B0(arg0, M2C_FIELD(var_16, s32 *, 4)) == 1)) {
            M2C_FIELD(var_16, s32 *, 4) = func_0036F970();
            temp_2 = M2C_FIELD(M2C_FIELD(var_16, void **, 0), void ***, 0x1B8);
            if (temp_2 == NULL) {
                var_2 = NULL;
            } else {
                var_2 = *temp_2;
            }
            if (temp_21 != 1) {
                sp4 = 1;
                *var_20 = M2C_FIELD(var_2, u16 *, 0x1A);
                var_20 += 2;
                M2C_FIELD(temp_18, u16 *, 4) = (u16) (M2C_FIELD(temp_18, u16 *, 4) + 2);
            } else {
                temp_3 = M2C_FIELD(var_2, u16 *, 0x1A);
                temp_4 = sp8 + (temp_3 >> 3);
                *temp_4 |= temp_21 << (temp_3 & 7);
                M2C_FIELD(var_16, void **, 0) = NULL;
                *(arg0 + 8 + var_30) = 0xFFFFFFFF;
            }
        }
        var_30 += 8;
        var_23 -= 1;
        var_16 += 8;
    } while (var_23 >= 0);
    if (sp4 == 1) {
        sp0 = func_00372660(*arg0, 0, temp_18, M2C_FIELD(temp_18, u16 *, 4), 0, 0, 0);
    }
    func_0036E068(*arg0 + 0x238, temp_18);
    return sp0;
}
