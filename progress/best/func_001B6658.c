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

void *func_004BD800(s32, M2C_UNK);                  /* extern */
M2C_UNK func_004C5F08(M2C_UNK *);                   /* extern */
u32 func_004C6470();                                /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_004C755C(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004C7848(void *, s8 *);                /* extern */
M2C_UNK func_004C90E0(s32, M2C_UNK *, s8 *, u16 *, u16 *, u16 *, M2C_UNK *, M2C_UNK *, u16 *, f32 *, u16 *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, u16 *, f32 *, u16 *, f32 *, f32 *); /* extern */
extern M2C_UNK D_005F2DA0;
extern M2C_UNK D_005F2DF0;
extern M2C_UNK D_005F2E18;
extern void *D_0062DA08;
extern u32 D_0062ED70;

s32 func_001B6658(s32 arg0, s32 arg2) {
    s8 sp60;
    u16 sp90;
    u16 sp94;
    u16 sp98;
    M2C_UNK sp9C;
    M2C_UNK spA0;
    u16 spA4;
    f32 spA8;
    u16 spAC;
    M2C_UNK spB0;
    M2C_UNK spB4;
    M2C_UNK spB8;
    M2C_UNK spBC;
    u16 spC0;
    f32 spC4;
    u16 spC8;
    f32 spCC;
    f32 spD0;
    u16 *spD4;
    f32 *spD8;
    u16 *spDC;
    M2C_UNK *spE0;
    M2C_UNK *var_4;
    s32 var_17;
    u32 temp_3;
    u32 var_18;
    void *var_16;

    var_17 = arg0;
    temp_3 = func_004C6470();
    if ((arg2 == 1) && (temp_3 != D_0062ED70)) {
        var_4 = &D_005F2DA0;
        goto block_7;
    }
    D_0062ED70 = temp_3;
    if (arg2 == 0) {
        D_0062DA08 = func_004BD800(temp_3 * 0x44, 0x4C);
    }
    if (D_0062DA08 == NULL) {
        var_4 = &D_005F2DF0;
block_7:
        func_004C5F08(var_4);
        return 0;
    }
    var_16 = D_0062DA08;
    var_18 = 0;
    if (D_0062ED70 != 0) {
        spD4 = &spA4;
        spD8 = &spA8;
        spDC = &spAC;
        spE0 = &spB0;
        do {
            if (arg2 == 0) {
                func_004C7374(var_16, 0, 0x44);
            }
            var_18 += 1;
            sp60 = 0;
            func_004C90E0(var_17, &D_005F2E18, &sp60, &sp90, &sp94, &sp98, &sp9C, &spA0, spD4, spD8, spDC, spE0, &spB4, &spB8, &spBC, &spC0, &spC4, &spC8, &spCC, &spD0);
            func_004C7848(var_16, &sp60);
            M2C_FIELD(var_16, u16 *, 0x24) = sp90;
            M2C_FIELD(var_16, u16 *, 0x26) = sp94;
            M2C_FIELD(var_16, u16 *, 0x28) = sp98;
            M2C_FIELD(var_16, u16 *, 0x2A) = spA4;
            M2C_FIELD(var_16, f32 *, 0x2C) = (f32) (spA8 * 100.0f);
            M2C_FIELD(var_16, u16 *, 0x30) = spAC;
            M2C_FIELD(var_16, u16 *, 0x32) = spC0;
            M2C_FIELD(var_16, f32 *, 0x34) = spC4;
            M2C_FIELD(var_16, u16 *, 0x38) = spC8;
            M2C_FIELD(var_16, f32 *, 0x3C) = spCC;
            M2C_FIELD(var_16, f32 *, 0x40) = spCC;
            var_16 += 0x44;
            var_17 = func_004C755C(var_17, 0xA) + 1;
        } while (var_18 < (u32) D_0062ED70);
    }
    return 1;
}
