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
s32 func_003C1AB0();        /* extern */
M2C_UNK func_003D7740();        /* extern */
M2C_UNK func_003D87C0();             /* extern */
M2C_UNK func_003D8860();                     /* extern */
M2C_UNK func_004C5DA0(); /* extern */
extern M2C_UNK D_00554DE0;
extern s32 D_005564F0;
extern M2C_UNK D_005F83E8;
extern M2C_UNK D_005F83F8;

void func_00248350(void *arg0) {
    s32 temp_17;
    u8 temp_2;

    func_003D8860(0x26);
    func_003D87C0(arg0, 0);
    temp_17 = func_003C1AB0(arg0 + 0x40, 0x8643E38C, 0);
    temp_2 = M2C_FIELD(arg0, u8 *, 0x74);
    if (temp_2 == 0) {
        func_004C5DA0(m2c_sp, &D_005F83E8);
    } else {
        func_004C5DA0(m2c_sp, &D_005F83F8, *(s32 *)((temp_2 * 4) + &D_00554DE0), &D_00554DE0);
    }
    func_003D7740(temp_17, m2c_sp, 0);
    D_005564F0 = *(u8 *)((M2C_FIELD(arg0, u8 *, 0x74) * 4) + &D_00554DE0);
}
