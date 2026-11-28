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
M2C_UNK func_00450FF8();              /* extern */
s32 func_004C7960();                          /* extern */
M2C_UNK func_004C9058(); /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern s8 D_006124A8;
extern M2C_UNK D_00612CE0;
extern M2C_UNK D_00612D60;
extern M2C_UNK D_00612D70;

void func_0044F758(s32 *arg0, s32 arg1, s8 *arg2, s32 arg3, s32 *arg4, s8 **arg5) {
    s32 *var_19;
    s32 temp_6;
    s32 var_17;
    s8 **var_18;
    s8 *var_16;

    if (arg0 == NULL) {
        func_003543E8(&D_006123C0, 0xAB9, &D_00612408);
    }
    if ((arg0 != NULL) && (*arg0 != 0)) {
        if (arg2 != NULL) {
            if (*arg2 == 0) {
                goto block_7;
            }
            func_004C9058(m2c_sp, &D_00612D70, arg1, arg2);
        } else {
block_7:
            func_004C9058(m2c_sp, &D_00612D60, arg1);
        }
        var_19 = arg4;
        if (arg3 > 0) {
            var_17 = arg3;
            var_18 = arg5;
            var_16 = *var_18;
loop_11:
            if (var_16 == NULL) {
                var_16 = &D_006124A8;
            }
            var_18 += 4;
            var_17 -= 1;
            temp_6 = *var_19;
            var_19 += 4;
            func_004C9058(m2c_sp + func_004C7960(m2c_sp), &D_00612CE0, temp_6, var_16);
            if (var_17 != 0) {
                var_16 = *var_18;
                goto loop_11;
            }
        }
        func_00450FF8(arg0 + 0x1C, m2c_sp);
    }
}
