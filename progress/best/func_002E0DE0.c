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
s32 func_0031FB60();           /* extern */
s32 func_00375430();                                /* extern */
M2C_UNK func_00376AA8();                         /* extern */
s32 func_003796D8();                 /* extern */
M2C_UNK func_004C742C();        /* extern */
extern s32 D_005520AC;
extern s32 D_0056240C;
extern M2C_UNK D_00600240;

void func_002E0DE0(s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;
    u32 var_16;

    if ((D_0056240C & 8) || (func_00375430() == 1)) {
        func_004C742C(m2c_sp, arg1, M2C_FIELD(&D_00600240, s64 *, 0), M2C_FIELD(&D_00600240, u8 *, 8));
        temp_2 = func_003796D8(m2c_sp, 0);
        var_16 = 0;
        if (temp_2 != 0) {
            func_00376AA8(temp_2);
            var_16 = 0;
        }
        do {
            func_004C742C(m2c_sp, func_0031FB60(D_005520AC, var_16, M2C_FIELD(&D_00600240, u8 *, 8), M2C_FIELD(&D_00600240, s64 *, 0), M2C_FIELD(&D_00600240, u8 *, 8)));
            func_004C742C(m2c_sp, arg1);
            temp_2_2 = func_003796D8(m2c_sp, 0);
            if (temp_2_2 != 0) {
                func_00376AA8(temp_2_2);
            }
            var_16 += 1;
        } while (var_16 < 8U);
    }
}
