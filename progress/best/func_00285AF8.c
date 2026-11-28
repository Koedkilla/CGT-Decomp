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
s32 func_00285E50();                        /* extern */
M2C_UNK func_00285EB0();                     /* extern */
s32 func_003C1B50();    /* extern */
M2C_UNK func_003D7658();                    /* extern */
extern s32 D_0055696C;

void func_00285AF8(void *arg0) {
    s32 var_18;
    u8 temp_17;

    temp_17 = M2C_FIELD(arg0, u8 *, 0x74);
    if (temp_17 != 0) {
        var_18 = func_00285E50(D_0055696C, temp_17 - 1);
    } else {
        var_18 = 0x0168282F;
    }
    func_00285EB0(D_0055696C, temp_17);
    func_003D7658(func_003C1B50(arg0 + 0x40, 0x8ED7926D, m2c_sp, 0xFFFFFFFF), var_18);
}
