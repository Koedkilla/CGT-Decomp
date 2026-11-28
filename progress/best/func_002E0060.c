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
s32 func_002DFD38();                     /* extern */
void *func_002DFF10();                  /* extern */
M2C_UNK func_002DFFC8();                 /* extern */
M2C_UNK func_003797C8();         /* extern */
M2C_UNK func_004C6520();       /* extern */
M2C_UNK func_004C7848();                  /* extern */
M2C_UNK func_004CC268();              /* extern */
extern M2C_UNK D_005FFF20;
extern M2C_UNK D_00600168;
extern M2C_UNK D_00600180;

s32 func_002E0060(s32 arg0, s32 arg1) {
    s32 sp40;
    s32 var_16;
    void *temp_2;

    func_004C6520(arg1, &D_00600168, m2c_sp);
    func_003797C8(arg1, 0, m2c_sp);
    func_004C7848(arg0, m2c_sp);
    func_004CC268(arg0, &D_00600180);
    func_004C6520(arg1, &D_005FFF20, &sp40);
    if (sp40 != 0) {
        temp_2 = func_002DFF10(arg0, 0);
        M2C_FIELD(temp_2, s32 *, 0x104) = arg0;
        var_16 = 0;
        if (sp40 > 0) {
loop_3:
            if (func_002DFD38(temp_2, arg1) == 0) {
                func_002DFFC8(arg0, temp_2);
                return 0;
            }
            var_16 += 1;
            if (var_16 >= sp40) {
                goto block_6;
            }
            goto loop_3;
        }
    }
block_6:
    return 1;
}
