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
M2C_UNK func_0015D6B0();             /* extern */
s32 func_00181698();                    /* extern */
s32 func_00181880();                                /* extern */
M2C_UNK func_00181980(); /* extern */
M2C_UNK func_001AC690();                          /* extern */

void func_001859E8(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_3;
    s32 temp_5;

    if ((M2C_FIELD(arg0, s32 *, 0x6C) == 0) && (temp_3 = M2C_FIELD(arg0, s32 *, 0x64), (temp_3 != 0))) {
        temp_5 = arg1 * 0x78;
        if (M2C_FIELD((temp_5 + temp_3), s32 *, 0x18) != 3) {
            temp_2 = func_00181698(3, temp_5);
            if (temp_2 == 1) {
                if (func_00181880() == temp_2) {
                    func_00181980(0x61, m2c_sp, 8, 1, 0, -1, arg1);
                }
            }
            temp_16 = arg1 * 0x78;
            M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0x64)), s32 *, 0x18) = 3;
            func_001AC690(M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0x64)), s8 *, 0x50));
            if (M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0x64)), s32 *, 0x58) == 0) {
                func_0015D6B0(arg0, 0x1770);
            }
        }
    }
}
