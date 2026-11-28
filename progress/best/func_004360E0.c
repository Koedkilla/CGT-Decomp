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
s32 func_0042B0E0();     /* extern */
M2C_UNK func_0042EA30();       /* extern */
M2C_UNK func_00435E80();              /* extern */
M2C_UNK func_00436360();     /* extern */
extern M2C_UNK D_0060FC30;
extern M2C_UNK D_0060FC48;
extern M2C_UNK D_0060FC80;
extern M2C_UNK D_0060FC98;

s32 func_004360E0(s32 arg0, s32 arg1, s32 *arg2) {
    s32 sp0;
    s32 sp4;
    s32 temp_2;
    s32 var_3;

    sp0 = 0;
    sp4 = 0;
    temp_2 = func_0042B0E0(arg1, 0, m2c_sp, &sp4);
    if (temp_2 == -1) {
        func_00435E80(arg0, &D_0060FC30);
        func_00436360(arg0, 5, &D_0060FC48);
        func_0042EA30(arg0, 3, 1);
        return 3;
    }
    if (temp_2 > 0) {
        if (sp4 != 0) {
            func_00435E80(arg0, &D_0060FC80);
            var_3 = 4;
            goto block_7;
        }
        if (sp0 != 0) {
            func_00435E80(arg0, &D_0060FC98);
            var_3 = 3;
block_7:
            *arg2 = var_3;
            return 0;
        }
        goto block_8;
    }
block_8:
    *arg2 = 0;
    return 0;
}
