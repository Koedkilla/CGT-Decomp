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
M2C_UNK func_00410410();                  /* extern */
M2C_UNK func_004C5FB8();                   /* extern */
M2C_UNK func_004C6520();       /* extern */
s32 func_004CC268();                /* extern */
extern M2C_UNK D_0060D128;
extern M2C_UNK D_0060D228;
extern M2C_UNK D_0060D330;
extern M2C_UNK D_0060D348;
extern M2C_UNK D_0060D380;

s32 func_004178F0(u32 *arg0, s32 arg1) {
    s32 sp40;

    if ((u32) *arg0 >= 0xA6U) {
        func_004C6520(arg1, &D_0060D228, m2c_sp);
        if (func_004CC268(m2c_sp, &D_0060D330) == 0) {
            func_004C6520(arg1, &D_0060D128, &sp40);
            if (sp40 > 0) {
                do {
                    func_00410410(arg1, &sp40);
                } while (sp40 > 0);
            }
            func_004C6520(arg1, &D_0060D228, m2c_sp);
            if (func_004CC268(m2c_sp, &D_0060D380) != 0) {
                goto block_7;
            }
            goto block_8;
        }
block_7:
        func_004C5FB8(&D_0060D348);
        return 0;
    }
block_8:
    return 1;
}
