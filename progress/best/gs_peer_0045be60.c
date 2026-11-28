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
M2C_UNK func_003543E8(); /* extern */
s32 func_0042AF00();                       /* extern */
s32 func_0043D7E0();              /* extern */
void *func_00441328();                     /* extern */
M2C_UNK func_00441470();         /* extern */
M2C_UNK func_00441708();        /* extern */
M2C_UNK func_0044BC58();            /* extern */
s32 func_0044BDD0();                      /* extern */
M2C_UNK func_00457EA8();    /* extern */
M2C_UNK func_004C7374();    /* extern */
s32 func_004C76FC();                 /* extern */
s32 func_004C7C60();        /* extern */
s32 func_004CC268();                 /* extern */
extern M2C_UNK D_00614138;
extern s8 D_006141E0;
extern M2C_UNK D_006141E8;
extern M2C_UNK D_00614260;
extern M2C_UNK D_00614270;
extern M2C_UNK D_00614280;
extern M2C_UNK D_00614288;
extern M2C_UNK D_00614290;

s32 func_0045BE60(s32 arg0, s8 *arg1, s8 *arg2, s8 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 sp10;
    s32 sp14;
    s8 *sp18;
    s8 *var_20;
    void *temp_2;

    var_20 = arg3;
    if ((arg2 == NULL) || (*arg2 == 0)) {
        func_003543E8(&D_00614138, 0x2D7, &D_00614260);
    }
    if ((arg1 != NULL) && (*arg1 != 0)) {
        if (var_20 == NULL) {
            var_20 = &D_006141E0;
        }
        if (func_004CC268(arg2, &D_00614270) == 0) {
            if (func_004C76FC(arg1, &D_006141E8) == 0) {
                if (arg6 == 0) {
                    func_003543E8(&D_00614138, 0x2F0, &D_00614280);
                }
                func_00457EA8(arg0, arg7, NULL, 0, 0);
                goto block_12;
            }
            temp_2 = func_00441328(arg0, arg1);
            if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0x58) == 0) && (func_0043D7E0(var_20, &sp10, &sp14) != 0)) {
                func_00441470(arg0, arg1, sp10, sp14);
            }
            if (arg6 != 0) {
                if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0x58) != 0)) {
                    func_00457EA8(arg0, arg7, arg1, M2C_FIELD(temp_2, s32 *, 0x50), M2C_FIELD(temp_2, s32 *, 0x54));
                } else {
                    func_00457EA8(arg0, arg7, arg1, 0, 0);
                }
                goto block_22;
            }
            goto block_26;
        }
block_22:
        if (arg6 != 0) {
            if (func_004CC268(arg2, &D_00614288) == 0) {
                func_00441708(arg0, arg1, arg7, var_20);
            }
        }
block_26:
        sp18 = arg2;
        if (func_0044BDD0(arg4, &sp18) == 0) {
            if (arg6 != 0) {
                if (func_004C7C60(arg2, &D_00614290, 2) != 0) {
                    return 0;
                }
                /* Duplicate return node #31. Try simplifying control flow for better match */
                return 1;
            }
block_12:
            return 0;
        }
        func_004C7374(m2c_sp, 0, 0xC);
        func_0044BC58(arg5, m2c_sp, func_0042AF00(var_20, func_0042AF00(arg2, func_0042AF00(arg1))));
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
