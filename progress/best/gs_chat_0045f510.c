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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_0044B138();            /* extern */
M2C_UNK func_004C7374();    /* extern */
M2C_UNK func_004C7E28();        /* extern */
extern M2C_UNK D_006146D0;
extern M2C_UNK D_006147B0;

void func_0045F510(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        func_003543E8(&D_006146D0, 0x125, &D_006147B0);
    }
    func_004C7374(m2c_sp, 0, 0x1E0);
    func_004C7E28(m2c_sp, arg1, 0x101);
    func_0044B138(M2C_FIELD(arg0, s32 *, 0x810), m2c_sp, 0);
}
