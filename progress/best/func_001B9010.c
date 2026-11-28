/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static s32 m2c_sp[64];
void *func_001BECA8();                  /* extern */
s32 func_001BF710();                            /* extern */
M2C_UNK func_004C5F08();             /* extern */
s32 func_004C6318();                            /* extern */
u32 func_004C6470();                                /* extern */
s32 func_004C755C();   /* extern */
M2C_UNK func_004C90E0(); /* extern */
extern M2C_UNK D_005F38C8;
extern M2C_UNK D_005F38E8;
extern M2C_UNK D_005F3918;
extern M2C_UNK D_005F3950;
extern M2C_UNK D_005F3990;
extern M2C_UNK D_005F39D8;
extern M2C_UNK D_005F3A18;

s32 func_001B9010(s32 arg0) {
    s8 sp30;
    s8 sp60;
    M2C_UNK *var_4;
    s32 *var_3;
    s32 *var_4_2;
    s32 *var_5_2;
    s32 *var_6;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_7;
    s32 var_18;
    s32 var_2;
    s8 *var_5;
    u32 temp_2;
    u32 var_20;
    u32 var_8;
    void *temp_2_2;
    void *temp_2_3;

    var_18 = arg0;
    var_20 = 0;
    temp_2 = func_004C6470();
    if (temp_2 != 0) {
loop_2:
        sp30 = 0;
        sp60 = 0;
        func_004C90E0(var_18, &D_005F38C8, m2c_sp, &sp60, &sp30, 0);
        temp_2_2 = func_001BECA8(0, func_004C6318(m2c_sp));
        if (temp_2_2 == NULL) {
            var_5 = m2c_sp;
            var_4 = &D_005F38E8;
            goto block_26;
        }
        temp_2_3 = func_001BECA8(0, func_004C6318(&sp30));
        if (temp_2_3 == NULL) {
            var_5 = &sp30;
            var_4 = &D_005F3918;
            goto block_26;
        }
        temp_2_4 = func_001BF710(&sp60);
        if (temp_2_4 != 0) {
            temp_7 = temp_2_4 - 1;
            if (M2C_FIELD(M2C_FIELD(temp_2_2, void **, 0x78), u8 *, 0x40) != M2C_FIELD(M2C_FIELD(temp_2_3, void **, 0x78), u8 *, 0x40)) {
                var_5 = m2c_sp;
                var_4 = &D_005F3990;
                goto block_26;
            }
            var_8 = 0;
            var_4_2 = temp_2_3 + 0x3F8;
            var_6 = temp_2_2 + 0x3F8;
            var_3 = temp_2_3 + 0x3D8;
            var_5_2 = temp_2_2 + 0x3D8;
loop_13:
            temp_2_5 = *var_3;
            if (*var_5_2 != 0) {
                var_2 = var_8 < 8U;
                if (temp_2_5 != 0) {
                    goto block_17;
                }
            } else {
                var_2 = var_8 < 8U;
                if (temp_2_5 == 0) {
block_17:
                    temp_2_6 = *var_4_2;
                    if (*var_6 != 0) {
                        var_2 = var_8 < 8U;
                        if (temp_2_6 != 0) {
                            goto block_21;
                        }
                    } else {
                        var_2 = var_8 < 8U;
                        if (temp_2_6 == 0) {
block_21:
                            var_8 += 1;
                            var_4_2 += 4;
                            var_6 += 4;
                            var_3 += 4;
                            var_5_2 += 4;
                            if (var_8 >= 8U) {
                                var_2 = var_8 < 8U;
                            } else {
                                goto loop_13;
                            }
                        }
                    }
                }
            }
            var_4 = &D_005F39D8;
            if ((var_2 != 0) || (var_4 = &D_005F3A18, (M2C_FIELD(temp_2_2, u8 *, 0x7E) != M2C_FIELD(temp_2_3, u8 *, 0x7E)))) {
                var_5 = m2c_sp;
block_26:
                func_004C5F08(var_4, var_5);
                return 0;
            }
            M2C_FIELD((temp_2_2 + (temp_7 * 4)), void **, 0x8A0) = temp_2_3;
            var_20 += 1;
            var_18 = func_004C755C(var_18, 0xA, var_6, temp_7, var_8) + 1;
            if (var_20 >= temp_2) {
                goto block_28;
            }
            goto loop_2;
        }
        func_004C5F08(&D_005F3950);
        return 0;
    }
block_28:
    return 1;
}
