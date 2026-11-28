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
M2C_UNK func_001388F8(); /* extern */
M2C_UNK func_00138918();                      /* extern */
M2C_UNK func_0015E4A0(); /* extern */
extern M2C_UNK func_0014CA60;
extern M2C_UNK func_0015E840;
extern M2C_UNK func_0015E868;
extern M2C_UNK func_0015E940;
extern M2C_UNK func_003271F0;
extern M2C_UNK func_0032DE18;

void func_0014CAE8(s32 arg0) {
    void *temp_5;

    M2C_FIELD(&func_0032DE18, s32 *, 0xEDC) = arg0;
    func_001388F8(m2c_sp, 1, &func_0015E840, &func_0015E868, &func_0015E940);
    temp_5 = M2C_FIELD(&func_003271F0, s32 *, 0x118) + (M2C_FIELD(&func_0032DE18, s32 *, 0xED4) * 0x4C4);
    func_0015E4A0(M2C_FIELD(temp_5, s32 *, 0x4BC), temp_5, 0x4C4, &func_0014CA60);
    func_00138918(m2c_sp);
}
