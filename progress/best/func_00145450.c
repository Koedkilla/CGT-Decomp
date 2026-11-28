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
M2C_UNK func_001350C8(); /* extern */
s32 func_0013C418();                         /* extern */
M2C_UNK func_0013E370();            /* extern */
M2C_UNK func_0015DA40();                      /* extern */
M2C_UNK func_0019ACD8();     /* extern */
s32 func_0019CC64();                  /* extern */
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032FDB0;

void func_00145450(void) {
    void *temp_16;
    void *temp_2;

    temp_2 = &func_0032FDB0 + 0x10;
    func_0019ACD8(temp_2, m2c_sp, 0x100);
    temp_16 = temp_2 - 0xA00;
    if (func_0019CC64(temp_2, m2c_sp) != 0) {
        func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x80), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
        return;
    }
    func_0015DA40(temp_16);
    if (M2C_FIELD(temp_16, s32 *, 0x1304) == 2) {
        func_0013E370(1, 9);
        return;
    }
    func_0013E370(1, 0xA);
}
