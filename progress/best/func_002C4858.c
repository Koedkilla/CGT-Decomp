/* machine draft (m2c), tried by autopilot */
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

s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002C0650(s32, s32, s32, s32 *, s32 *, s32 *); /* extern */
M2C_UNK func_002C4F48(s32, M2C_UNK, M2C_UNK, s64, M2C_UNK); /* extern */
extern u32 D_0055CE30;
extern s32 D_0055D388;
extern s32 D_0055E2DC;
extern void *D_0055E2E8;
extern s32 D_0055E530;
extern s32 D_0055E53C;
extern s32 D_0055E540;
extern s32 D_0055E548;
extern s32 D_0055E588;

void func_002C4858(void) {
    s32 sp0;
    s32 sp4;
    s32 temp_2;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_6;
    s64 temp_7;
    s64 var_19;
    u32 *temp_4;
    u32 temp_3;
    void *temp_18;
    void *var_16;
    void *var_17;

    sp0 = func_002A48C8();
    var_17 = D_0055E2E8;
    sp4 = 0;
    D_0055E588 = D_0055E540 * D_0055E53C;
    if (var_17 == NULL) {
        sp4 = 1;
    } else if (var_17 != &D_0055E2E8) {
        var_16 = M2C_FIELD(var_17, void **, 0x10);
loop_4:
        temp_18 = M2C_FIELD(var_17, void **, 8);
        if (var_16 != NULL) {
            if (M2C_FIELD(var_16, s16 *, 0x18) != 1) {
                var_19 = 0;
loop_7:
                temp_7 = (s64) (var_19 << 0x20) >> 0x20;
                temp_4 = var_16 + 8 + (temp_7 * 4);
                temp_3 = *temp_4;
                if ((temp_3 == 0) || ((u32) D_0055CE30 < temp_3) || (((*temp_4 = 0, func_002C4F48(M2C_FIELD(M2C_FIELD(var_16, void **, 0x30), s32 *, 0x1C), 0x13, 0, temp_7, 0), (temp_18 != &D_0055E2E8)) || (M2C_FIELD(temp_18, s32 *, 4) == var_17)) && (M2C_FIELD(temp_18, s32 *, 0xC) == var_17))) {
                    var_19 += 1;
                    if (var_19 >= 4) {
                        M2C_FIELD(var_16, u16 *, 0x98) = (u16) (M2C_FIELD(var_16, u16 *, 0x98) + 1);
                        if (M2C_FIELD(var_16, s16 *, 0x9A) != 0) {
                            M2C_FIELD(var_16, s16 *, 0x9A) = (s16) ((u16) M2C_FIELD(var_16, s16 *, 0x9A) + 1);
                        }
                    } else {
                        goto loop_7;
                    }
                }
            }
        }
        var_17 = temp_18;
        if (var_17 != &D_0055E2E8) {
            var_16 = M2C_FIELD(var_17, void **, 0x10);
            goto loop_4;
        }
    }
    if (sp4 != 1) {
        temp_5 = D_0055E2DC + 0x01000000;
        temp_2 = D_0055E548 + 1;
        temp_6 = D_0055E530 + 1;
        D_0055E2DC = temp_5;
        temp_4_2 = temp_2 < D_0055D388;
        D_0055E530 = temp_6;
        D_0055E548 = temp_2;
        if (temp_4_2 == 0) {
            func_002C0650(temp_4_2, temp_5, temp_6, &D_0055D388, &D_0055E2DC, &D_0055E530);
            D_0055E548 = 0;
        }
    }
    func_002A4920(sp0);
}
