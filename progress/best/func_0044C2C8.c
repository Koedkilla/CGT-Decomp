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
M2C_UNK func_0044C1D8();      /* extern */
M2C_UNK func_0044D288();  /* extern */
M2C_UNK func_0044D350();    /* extern */
extern M2C_UNK D_00569760;

void func_0044C2C8(M2C_UNK *arg0, void *arg1) {
    s32 var_2;
    u32 temp_6;

    func_0044D288(m2c_sp, arg1 + 0x10, 8);
    temp_6 = ((u32) M2C_FIELD(arg1, u32 *, 0x10) >> 3) & 0x3F;
    var_2 = 0x38;
    if (temp_6 >= 0x38U) {
        var_2 = 0x78;
    }
    func_0044C1D8(arg1, &D_00569760, var_2 - temp_6);
    func_0044C1D8(arg1, m2c_sp, 8);
    func_0044D288(arg0, arg1, 0x10);
    func_0044D350(arg1, 0, 0x58);
}
