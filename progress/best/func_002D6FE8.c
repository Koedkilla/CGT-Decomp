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
M2C_UNK func_002D5CE0();                 /* extern */
M2C_UNK func_002D6CF8();            /* extern */
M2C_UNK func_002D6D28();                         /* extern */
M2C_UNK func_002D6DC8();               /* extern */
M2C_UNK func_00379EB0();     /* extern */
M2C_UNK func_004C6520();       /* extern */
M2C_UNK func_004C7374();    /* extern */
extern M2C_UNK D_005FED10;
extern M2C_UNK D_005FED20;
extern M2C_UNK D_005FED28;

s32 func_002D6FE8(s32 arg0, s32 arg1, u32 arg2) {
    s32 spA0;
    u32 temp_5;
    u32 var_16;

    var_16 = 0;
    func_002D6D28(arg2);
    if (arg2 != 0) {
        do {
            func_00379EB0(arg1, &D_005FED10, 0);
            func_004C6520(arg1, &D_005FED20, &spA0);
            func_004C7374(m2c_sp, 0, 0xA0);
            func_002D5CE0(m2c_sp, arg1);
            func_002D6DC8(arg0, var_16, spA0);
            temp_5 = var_16;
            var_16 += 1;
            func_002D6CF8(arg0, temp_5, m2c_sp);
            func_00379EB0(arg1, &D_005FED28, 0);
        } while (var_16 < arg2);
    }
    return 1;
}
