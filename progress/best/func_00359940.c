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
M2C_UNK func_0054B238();           /* extern */
M2C_UNK func_0054B308();      /* extern */
extern M2C_UNK D_00643B70;
extern M2C_UNK D_00643BE8;

void func_00359940(void *arg0) {
    void *sp0;
    void *temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x14);
    sp0 = temp_2;
    if (temp_2 != NULL) {
        do {
            temp_16 = M2C_FIELD(sp0, void **, 0xC);
            func_0054B238(&D_00643B70, m2c_sp);
            sp0 = temp_16;
        } while (temp_16 != NULL);
    }
    func_0054B308(&D_00643BE8, arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x1C));
}
