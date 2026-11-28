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
s32 *func_002F8270();                       /* extern */
s32 func_00347AE8();                             /* extern */
s32 func_00375430();                             /* extern */
M2C_UNK func_00378778();                  /* extern */
M2C_UNK func_003787D0();     /* extern */
M2C_UNK func_00378890();       /* extern */
s32 func_00403D28();         /* extern */
M2C_UNK func_0040D6A8(); /* extern */
M2C_UNK *func_0040D718();                      /* extern */
s32 func_004C60F8();                       /* extern */
s32 func_004C76FC();            /* extern */
s32 func_004CC268();            /* extern */
extern M2C_UNK D_006015B8;
extern M2C_UNK D_006015C0;
extern M2C_UNK D_006015E8;
extern M2C_UNK D_006015F8;
extern M2C_UNK D_00601608;

s32 func_003026F8(s32 arg0, s32 arg1, s32 *arg3) {
    M2C_UNK sp40;
    M2C_UNK spC0;
    M2C_UNK sp140;
    f32 sp1C0;
    s32 *var_16;
    s32 *var_16_2;
    s32 *var_16_3;
    s32 *var_16_4;
    s32 *var_18;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_19;
    s32 temp_19_2;

    func_003787D0(arg1, m2c_sp, 0x40);
    if (arg3 != NULL) {
        var_18 = (func_004CC268(m2c_sp, func_0040D718(arg3)) == 0) ? arg3 : NULL;
    } else {
        var_18 = func_002F8270(arg0, func_004C60F8(m2c_sp));
    }
    func_003787D0(arg1, m2c_sp, 0x40);
    if (func_004C76FC(m2c_sp, &D_006015B8) != 0) {
        func_00378778(arg1, &sp1C0);
        func_003787D0(arg1, m2c_sp, 0x40);
        if (func_004CC268(m2c_sp, &D_006015F8) == 0) {
            func_003787D0(arg1, &spC0, 0x80);
            if (var_18 != NULL) {
                temp_16 = *var_18;
                if (func_00375430() != 0) {
                    var_16 = var_18;
                    temp_17 = func_00403D28(func_00347AE8(temp_16), &spC0, 0x21);
                    do {
                        func_0040D6A8(var_16, temp_17, 0, NULL, sp1C0);
                        var_16 = M2C_FIELD(var_16, s32 **, 0xF0);
                    } while (var_16 != NULL);
                }
            }
        } else if (func_004CC268(m2c_sp, &D_00601608) == 0) {
            func_003787D0(arg1, &sp140, 0x80);
            if (var_18 != NULL) {
                temp_16_2 = *var_18;
                if (func_00375430() != 0) {
                    var_16_2 = var_18;
                    temp_17_2 = func_00403D28(func_00347AE8(temp_16_2), &sp140, 1);
                    do {
                        func_0040D6A8(var_16_2, temp_17_2, 0, NULL, sp1C0);
                        var_16_2 = M2C_FIELD(var_16_2, s32 **, 0xF0);
                    } while (var_16_2 != NULL);
                }
            }
        }
    } else {
        func_003787D0(arg1, m2c_sp, 0x40);
loop_21:
        if (func_004C76FC(m2c_sp, &D_006015C0) != 0) {
            func_003787D0(arg1, &sp40, 0x80);
            func_00378890(arg1, &D_006015E8, &sp1C0);
            func_003787D0(arg1, m2c_sp, 0x40);
            if (func_004CC268(m2c_sp, &D_006015F8) == 0) {
                func_003787D0(arg1, &spC0, 0x80);
                if (var_18 != NULL) {
                    temp_16_3 = *var_18;
                    if (func_00375430(arg1) != 0) {
                        var_16_3 = var_18;
                        temp_19 = func_00403D28(func_00347AE8(temp_16_3), &spC0, 0x21);
                        do {
                            func_0040D6A8(var_16_3, temp_19, 0, &sp40, sp1C0);
                            var_16_3 = M2C_FIELD(var_16_3, s32 **, 0xF0);
                        } while (var_16_3 != NULL);
                    }
                }
            } else if (func_004CC268(m2c_sp, &D_00601608) == 0) {
                func_003787D0(arg1, &sp140, 0x80);
                if (var_18 != NULL) {
                    temp_16_4 = *var_18;
                    if (func_00375430(arg1) != 0) {
                        var_16_4 = var_18;
                        temp_19_2 = func_00403D28(func_00347AE8(temp_16_4), &sp140, 1);
                        do {
                            func_0040D6A8(var_16_4, temp_19_2, 0, &sp40, sp1C0);
                            var_16_4 = M2C_FIELD(var_16_4, s32 **, 0xF0);
                        } while (var_16_4 != NULL);
                    }
                }
            }
            func_003787D0(arg1, m2c_sp, 0x40);
            goto loop_21;
        }
    }
    return 1;
}
