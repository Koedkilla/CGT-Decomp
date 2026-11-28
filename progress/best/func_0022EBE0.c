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
extern void *D_00551AC8;

void func_0022EBE0(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 var_f1;
    s32 temp_5;
    void *temp_3;
    void *var_2;

    var_f1 = 0.0f;
    temp_3 = M2C_FIELD(arg0, void **, 0x20);
    temp_5 = M2C_FIELD(temp_3, s32 *, 0);
    switch (temp_5) {                               /* irregular */
    case 2:
        var_2 = M2C_FIELD(temp_3, void **, 0x78);
block_6:
        var_f1 = (f32) M2C_FIELD(var_2, u16 *, 0x24);
        break;
    case 1:
        var_2 = M2C_FIELD(temp_3, void **, 0xA4);
        goto block_6;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x180) + fparg0;
    M2C_FIELD(arg0, f32 *, 0x180) = temp_f0;
    if (var_f1 < temp_f0) {
        M2C_FIELD(arg0, f32 *, 0x180) = var_f1;
    }
    if ((D_00551AC8 != NULL) && (fparg0 > 0.0f)) {
        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32), 0xC)(0x10, m2c_sp, M2C_FIELD(arg0, s32 *, 4));
    }
}
