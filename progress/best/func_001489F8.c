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
M2C_UNK func_0012CD00();      /* extern */
M2C_UNK func_00131B18();                      /* extern */
M2C_UNK func_00132408(); /* extern */
M2C_UNK func_001388F8(); /* extern */
M2C_UNK func_00138A30();  /* extern */
s32 func_0013C418();                         /* extern */
M2C_UNK func_0013D828();           /* extern */
M2C_UNK func_0013ED28();                    /* extern */
extern M2C_UNK func_00148598;
extern M2C_UNK func_001485F0;
extern M2C_UNK func_00148978;
extern M2C_UNK func_0015EF38;
extern M2C_UNK func_0015EF60;
extern M2C_UNK func_0015F4E0;
extern M2C_UNK func_003271F0;
extern M2C_UNK func_0032DE18;

void func_001489F8(s32 arg0) {
    s32 temp_16;
    s32 temp_17;

    func_0013ED28(*(s32 *)0xF5BA90, *(s32 *)0xF5BA94);
    func_0013D828(*(s32 *)0xF5BA80, arg0, 3);
    if (arg0 >= 0) {
        if (arg0 < 7) {
            func_00131B18(&func_003271F0 + 0x118);
            func_00132408(*(s32 *)0xF5BA80, 0x82, 0x6A, 0x190, 3, 1, &func_001485F0, &func_00148598);
            M2C_FIELD(&func_0032DE18, s32 *, 0xDF4) = 0;
            func_001388F8(m2c_sp, 1, &func_0015EF38, &func_0015EF60, &func_0015F4E0);
            func_00138A30(0, m2c_sp, &func_00148978);
            temp_17 = func_0013C418(2);
            temp_16 = func_0013C418(3);
            func_0012CD00(0, temp_17, temp_16, func_0013C418(6));
        }
    }
}
