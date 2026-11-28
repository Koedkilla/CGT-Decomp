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

M2C_UNK func_0041D4B0(); /* extern */
M2C_UNK func_0041D9B0(); /* extern */
s32 func_00549DD8();                        /* extern */

void func_0041D778(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    s32 var_22;
    void *var_16;

    var_22 = 0;
    if (arg2 != 0) {
        var_22 = func_00549DD8(arg2) == 1;
    }
    var_16 = M2C_FIELD(arg0, void **, 0x10);
    if (var_16 != NULL) {
        do {
            if (var_22 == 0) {
                if (!(M2C_FIELD(var_16, s32 *, 0x10) & 4)) {
                    if (func_00549DD8(M2C_FIELD(var_16, s32 *, 0x18), fparg0) == 1) {
                        goto block_6;
                    }
                    func_0041D9B0(var_16, arg1, arg2, arg3, arg5, fparg0);
                } else {
                    goto block_7;
                }
            } else {
block_6:
block_7:
                func_0041D4B0(var_16, arg1, arg2, arg3, arg4, arg5, fparg0);
            }
            var_16 = M2C_FIELD(var_16, void **, 4);
        } while (var_16 != NULL);
    }
}
