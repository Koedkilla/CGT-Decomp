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
s32 func_0035EC40();                   /* extern */
s32 func_004BD800();                    /* extern */
M2C_UNK func_004C6520();      /* extern */
M2C_UNK func_0054C668();                         /* extern */
extern M2C_UNK D_00605178;
extern M2C_UNK D_00605180;

s32 func_0035EF18(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_2;
    s32 var_16;
    s32 var_17;
    s32 var_18;

    func_004C6520(arg1, &D_00605178, m2c_sp);
    func_004C6520(arg1, &D_00605180, arg0 + 4);
    temp_16 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_16 > 0) {
        temp_2 = func_004BD800(temp_16 << 6, 0x76);
        var_18 = temp_16 - 1;
        var_17 = temp_2;
        if (temp_16 != 0) {
            do {
                var_18 -= 1;
                func_0054C668(var_17);
                var_17 += 0x40;
            } while (var_18 != -1);
        }
        var_16 = 0;
        M2C_FIELD(arg0, s32 *, 0) = temp_2;
        if (M2C_FIELD(arg0, s32 *, 4) > 0) {
loop_6:
            if (func_0035EC40(M2C_FIELD(arg0, s32 *, 0) + (var_16 << 6), arg1, arg2) != 0) {
                var_16 += 1;
                if (var_16 < M2C_FIELD(arg0, s32 *, 4)) {
                    goto loop_6;
                }
                goto block_13;
            }
            return 0;
        }
        goto block_13;
    }
block_13:
    return 1;
}
