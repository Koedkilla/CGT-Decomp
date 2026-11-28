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
M2C_UNK func_00549530();   /* extern */
M2C_UNK func_00549600();          /* extern */
extern M2C_UNK D_00637088;
extern M2C_UNK D_00637100;

void func_003BD0D0(void *arg0) {
    s32 var_17;
    void **var_16;
    void **var_18;
    void *temp_3;

    var_17 = M2C_FIELD(arg0, s32 *, 0x4B4) - 1;
    if (var_17 >= 0) {
        var_16 = (var_17 * 4) + 0x190 + arg0;
        var_18 = var_16;
        do {
            temp_3 = *var_18;
            if (temp_3 != NULL) {
                if ((M2C_FIELD(temp_3, s32 *, 0xC) == 2) == 1) {
                    func_00549530(&D_00637100, m2c_sp, temp_3);
                } else {
                    func_00549600(&D_00637088, var_16);
                }
            }
            var_16 -= 4;
            var_17 -= 1;
            var_18 -= 4;
        } while (var_17 >= 0);
    }
    M2C_FIELD(arg0, s32 *, 0x4B4) = 0;
}
