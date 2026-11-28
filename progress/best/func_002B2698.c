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
s32 func_002B1EF8(); /* extern */
M2C_UNK func_002CB170(); /* extern */
M2C_UNK func_004C7848();      /* extern */
M2C_UNK func_004CC238();          /* extern */
extern s32 D_0055CF6C;
extern M2C_UNK D_0055D030;
extern M2C_UNK D_0055D040;
extern M2C_UNK D_0055D050;

void func_002B2698(void *arg0, s16 arg1) {
    M2C_UNK sp6;
    s16 sp16;
    M2C_UNK sp20;
    s32 temp_2;

    if (D_0055CF6C != 0) {
        func_004CC238(&sp20, 0x24);
        func_004CC238(m2c_sp, 0x18);
        func_004C7848(&sp6, arg0 + 0x14, M2C_FIELD(arg0, u16 *, 0x2C));
        sp16 = arg1;
        temp_2 = func_002B1EF8(0x10, &sp20, m2c_sp, 0x18);
        if (temp_2 != 0) {
            M2C_FIELD(&D_0055D050, s16 *, 2) = 0;
            func_002CB170(temp_2, &D_0055D050, &D_0055D040, &D_0055D030);
        }
    }
}
