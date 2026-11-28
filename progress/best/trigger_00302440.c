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
M2C_UNK func_003787D0();     /* extern */
M2C_UNK func_00378930(); /* extern */
s32 func_00403D28();         /* extern */
M2C_UNK func_0040D670(); /* extern */
M2C_UNK *func_0040D718();                      /* extern */
s32 func_0040EE70();                  /* extern */
s32 func_004C60F8();                       /* extern */
s32 func_004C63D8();                         /* extern */
s32 func_004C76FC();            /* extern */
s32 func_004CC268();            /* extern */
extern s32 D_0056167C;
extern M2C_UNK D_006015A8;
extern M2C_UNK D_006015B8;
extern M2C_UNK D_006015C0;
extern M2C_UNK D_006015C8;
extern M2C_UNK D_006015D8;

s32 func_00302440(s32 arg0, s32 arg1, s32 arg3, s32 *arg4) {
    M2C_UNK sp40;
    M2C_UNK spC0;
    s32 *var_18;
    s32 temp_19;
    s32 var_21;
    s32 var_23;
    s32 var_4;

    var_18 = NULL;
    var_21 = 0;
    func_003787D0(arg1, m2c_sp, 0x40);
    var_23 = 0;
    if (func_004C76FC(m2c_sp, &D_006015A8) == 0) {
        var_23 = 1;
    } else if (arg4 != NULL) {
        var_18 = (func_004CC268(m2c_sp, func_0040D718(arg4)) == 0) ? arg4 : NULL;
    } else {
        var_18 = func_002F8270(arg0, func_004C60F8(m2c_sp));
    }
    func_003787D0(arg1, m2c_sp, 0x40);
    if (var_18 != NULL) {
        var_4 = *var_18;
    } else {
        var_4 = D_0056167C;
    }
    temp_19 = func_00347AE8(var_4);
    if (func_004C76FC(m2c_sp, &D_006015B8) != 0) {
        if (func_004CC268(m2c_sp, &D_006015D8) != 0) {
            goto block_28;
        }
        func_003787D0(arg1, &spC0, 0x80);
        if ((arg3 != 0) && (var_18 != NULL)) {
            if (func_004C63D8(0x63) == 0) {
                var_21 = func_00403D28(temp_19, &spC0, (func_0040EE70(var_18, 0x10) == 0) ? 0 : 0x10);
            }
            func_0040D670(var_18, var_21, var_18, NULL);
        }
        /* Duplicate return node #35. Try simplifying control flow for better match */
        return 1;
    }
    func_003787D0(arg1, m2c_sp, 0x40);
loop_25:
    if (func_004C76FC(m2c_sp, &D_006015C0) == 0) {
        return 1;
    }
    if (func_004CC268(m2c_sp, &D_006015C8) == 0) {
        func_003787D0(arg1, &sp40, 0x80);
        func_00378930(arg1, &D_006015D8, &spC0, 0x80);
        if (arg3 != 0) {
            if (var_23 != 0) {
                if (func_004C63D8(0x63) == 0) {
                    var_21 = func_00403D28(temp_19, &spC0, 0);
                }
            } else if (var_18 != NULL) {
                if (func_004C63D8(0x63) == 0) {
                    var_21 = func_00403D28(temp_19, &spC0, (func_0040EE70(var_18, 0x10) == 0) ? 0 : 0x10);
                }
                func_0040D670(var_18, var_21, var_18, &sp40);
            }
        }
        func_003787D0(arg1, m2c_sp, 0x40);
        goto loop_25;
    }
block_28:
    return 0;
}
