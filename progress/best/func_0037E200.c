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
s32 func_0037F370();                        /* extern */
s32 func_00385D38();                /* extern */
M2C_UNK func_004363C0();            /* extern */
s32 func_00436700();                         /* extern */
M2C_UNK func_004C7E28();        /* extern */

s32 func_0037E200(s32 arg0, s32 arg1) {
    s32 temp_16;

    if (func_00385D38(0, 0) == 0) {
        func_004C7E28(m2c_sp, (func_0037F370(arg0, arg1) * 0x70) + arg0 + 0x2F1, 0x1F);
    } else {
        func_004C7E28(m2c_sp, arg0 + 0x279, 0x1F);
    }
    temp_16 = arg0 + 0x630;
    func_004363C0(func_00436700(0), m2c_sp, temp_16);
    return temp_16;
}
