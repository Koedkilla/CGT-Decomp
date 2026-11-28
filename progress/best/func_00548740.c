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
M2C_UNK func_0035C558();                         /* extern */
M2C_UNK func_00379968(); /* extern */
s32 *func_004BD800();                       /* extern */
M2C_UNK func_004C6520();       /* extern */
s32 func_004C76FC();            /* extern */
M2C_UNK func_005485E0();                      /* extern */
M2C_UNK func_00548698();    /* extern */
extern s32 D_0057A6E0;
extern M2C_UNK D_00600E40;
extern M2C_UNK D_00600E50;

s32 func_00548740(void *arg0, M2C_UNK *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp20;
    s32 *temp_2;
    s32 temp_20;
    s32 var_17;
    s32 var_19;
    s32 var_20;

    M2C_FIELD(arg0, s32 *, 0x1C) = arg5;
    sp20 = arg2;
    if (D_0057A6E0 != 0) {
        if (arg4 != 0) {
            func_00379968(arg4, 0, m2c_sp, 0x1E);
            var_20 = 0;
            if ((func_004C76FC(m2c_sp, arg1) == 0) || (func_004C76FC(&D_00600E40, m2c_sp) == 0)) {
                var_20 = 1;
            }
            if (var_20 != 0) {
                func_004C6520(arg4, &D_00600E50, &sp20);
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            func_005485E0(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0xC) = arg3;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0) = sp20;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        if (sp20 > 0) {
            if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
                func_00548698(arg0, sp20, arg0 + 0x10, arg3);
            } else {
                var_19 = sp20 - 1;
                temp_2 = func_004BD800((sp20 * 0x110) + 0x10, arg3);
                temp_20 = temp_2 + 0x10;
                *temp_2 = sp20;
                var_17 = temp_20;
                if (sp20 != 0) {
                    do {
                        var_19 -= 1;
                        func_0035C558(var_17);
                        var_17 += 0x110;
                    } while (var_19 != -1);
                }
                M2C_FIELD(arg0, s32 *, 0x10) = temp_20;
            }
            return M2C_FIELD(arg0, s32 *, 0x10) != 0;
        }
        goto block_17;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
block_17:
    return 1;
}
