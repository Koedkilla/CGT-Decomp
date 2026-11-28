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
M2C_UNK func_0011F580();            /* extern */
M2C_UNK func_00120888();             /* extern */
M2C_UNK func_001A53F0();                         /* extern */
M2C_UNK func_001A5430();                         /* extern */
M2C_UNK func_001A55F0();                         /* extern */
s32 func_001ACFD8(); /* extern */
s32 func_001AE210();                     /* extern */

extern M2C_UNK D_006236B0;
extern M2C_UNK D_00623821;
extern M2C_UNK func_0037FCF8;

void func_00103FA0(void) {
    if (func_001AE210(&func_0037FCF8 + 0xE0, 0) >= 0) {
        func_0011F580(0, 0);
        func_001A5430(M2C_FIELD(&D_00623821, s32 *, 0x17B));
        func_001A53F0(M2C_FIELD(&D_00623821, s32 *, 0x17B));
        func_001A55F0(M2C_FIELD(&D_00623821, s32 *, 0x177));
        func_00120888(1, m2c_sp);
        if (M2C_FIELD(&D_006236B0, s32 *, 0x110) != 0) {
            func_001ACFD8(((M2C_UNK *)0x0037FDC8), 0x5003, 0, 0, 0, 0);
        }
        do {

        } while (func_001ACFD8(&func_0037FCF8 + 0xD8, 0x4402, 0, 0, 0, 0) < 0);
        func_00120888(1, m2c_sp);
    }
}
