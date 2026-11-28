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

M2C_UNK func_00273458();                    /* extern */
s32 func_003CF9F0();                /* extern */
extern u32 D_0055650C;
extern s32 D_00556510;
extern M2C_UNK D_00556540;
extern s32 D_00632810;
extern s32 D_00632820;
extern void *D_006335A0;

void func_00272A68(void) {
    s32 *var_16;
    s32 *var_17;
    s32 temp_2;
    s32 temp_5;
    u32 temp_5_2;
    u32 var_18;

    var_18 = 0;
    D_0055650C = 1;
    D_00632820 = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), D_00556510, D_006335A0);
    if (D_0055650C != 0) {
        var_16 = *(s32 *)((D_0055650C * 4) + &D_00556540);
        var_17 = &D_00632810;
        do {
            temp_5 = *var_16;
            var_16 += 4;
            temp_2 = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), temp_5);
            *var_17 = temp_2;
            temp_5_2 = var_18;
            var_18 += 1;
            func_00273458(temp_2, temp_5_2);
            var_17 += 4;
        } while (var_18 < (u32) D_0055650C);
    }
}
