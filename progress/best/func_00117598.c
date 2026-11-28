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

s32 func_00117558();                        /* extern */
M2C_UNK func_0011C340(); /* extern */
M2C_UNK func_0011C3D8();                  /* extern */
extern s32 D_0054F570;
extern M2C_UNK D_00552AE8;

void func_00117598(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_16;
    s32 temp_18;
    s32 temp_2;

    temp_18 = D_0054F570;
    var_16 = *(s32 *)((arg2 * 4) + &D_00552AE8);
    func_0011C3D8(temp_18, &D_0054F570);
    if (*var_16 != 0xFFFFFFFF) {
        do {
            temp_2 = func_00117558(temp_18, M2C_FIELD(var_16, s32 *, 0));
            if (temp_2 != 0xFFFFFFFF) {
                func_0011C340(temp_18, arg1, 0, temp_2, M2C_FIELD(var_16, s32 *, 4));
            }
            var_16 += 8;
        } while (*var_16 != 0xFFFFFFFF);
    }
    *(s32 *)((arg1 * 4) + M2C_FIELD(arg0, s32 *, 0x10)) = arg2;
}
