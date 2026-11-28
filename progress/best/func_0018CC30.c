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
s32 func_0036D900();                        /* extern */
s32 func_003C1A50();                    /* extern */
M2C_UNK func_003D7790();              /* extern */
M2C_UNK func_004C5510();                 /* extern */
M2C_UNK func_004C5658();           /* extern */
M2C_UNK func_004C5DA0();   /* extern */
extern s32 D_00562354;
extern M2C_UNK D_005F0E70;

void func_0018CC30(void *arg0) {
    M2C_UNK sp80;
    s32 *temp_16;
    s32 temp_18;
    u8 temp_17;

    temp_17 = M2C_FIELD(arg0, u8 *, 0x74);
    temp_16 = arg0 + 0x80 + (temp_17 * 4);
    temp_18 = func_003C1A50(arg0 + 0x40, 0x8F08A671);
    func_004C5510(m2c_sp, func_0036D900(D_00562354, *temp_16));
    func_004C5DA0(&sp80, &D_005F0E70, *temp_16 + 1);
    func_004C5658(&sp80, m2c_sp);
    func_003D7790(temp_18, &sp80);
}
