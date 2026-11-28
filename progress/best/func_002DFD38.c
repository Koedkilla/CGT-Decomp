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
s32 func_002DF870();                             /* extern */
M2C_UNK func_002DF8A0();                /* extern */
s32 func_002DF9E0();                        /* extern */
void *func_002DFCA0();                      /* extern */
M2C_UNK func_003797C8();         /* extern */
s32 func_004BD7E0();                /* extern */
M2C_UNK func_004C6520();       /* extern */
M2C_UNK func_004C7848();                  /* extern */
extern M2C_UNK D_005FFF20;
extern M2C_UNK D_00600168;

s32 func_002DFD38(s32 arg0, s32 arg1) {
    s32 sp40;
    s32 temp_2;
    s32 var_18;

    var_18 = 0;
    func_004C6520(arg1, &D_00600168, m2c_sp);
    func_003797C8(arg1, 0, m2c_sp);
    func_004C7848(arg0, m2c_sp);
    func_004C6520(arg1, &D_005FFF20, &sp40);
    if (sp40 > 0) {
loop_2:
        temp_2 = func_002DF870(func_004BD7E0(0x20, 0x6E));
        if (func_002DF9E0(temp_2, arg1) == 0) {
            if (temp_2 != 0) {
                func_002DF8A0(temp_2, 3);
            }
            return 0;
        }
        var_18 += 1;
        M2C_FIELD(func_002DFCA0(arg0, temp_2), s32 *, 0x18) = arg0;
        if (var_18 >= sp40) {
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return 1;
        }
        goto loop_2;
    }
    return 1;
}
