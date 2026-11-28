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
M2C_UNK func_004B77E0();             /* extern */
M2C_UNK func_004BC648(); /* extern */
s32 func_004C6458();                         /* extern */
s32 func_004C76FC();                  /* extern */
M2C_UNK func_004C7848();              /* extern */
s32 func_004C7960();                             /* extern */
extern M2C_UNK D_00616F68;
extern M2C_UNK D_00616F78;

s32 func_004B8EB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK sp2;
    s32 sp40;
    s32 sp44;
    s32 var_2;

    sp40 = arg3;
    if (func_004C6458(0x77) == 0x78) {
        if (arg1 != 0) {
            var_2 = 0;
            if ((func_004C76FC(arg1, &D_00616F68) != 0) && (arg4 == 0)) {
                func_004B77E0(arg0, arg1, &sp40);
                return 0;
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return var_2;
        }
        goto block_7;
    }
    if ((func_004C7960(arg1) == 0) || (func_004C76FC(arg1, &D_00616F78) == 0)) {
block_7:
        return 0;
    }
    func_004C7848(&sp2, arg1);
    func_004BC648(arg0 + 0x4A1C, ((sp40 ^ 1) != 0) ? 0xD : 0xC, 1, m2c_sp, 0x40, &sp44, 4, arg2 & 0xFFFF);
    var_2 = sp44;
    return var_2;
}
