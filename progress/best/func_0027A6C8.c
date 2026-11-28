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
M2C_UNK func_0027A230();                      /* extern */
extern void *D_0055FA44;
extern s32 D_006270A0;

void func_0027A6C8(void *arg0) {
    s32 var_2;
    s32 var_4;
    u8 temp_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;

    var_4 = 0;
    temp_3 = M2C_FIELD(arg0, u8 *, 0x74);
    switch (temp_3) {                               /* irregular */
    case 0:
        temp_6 = M2C_FIELD(D_0055FA44, void **, 0x6C);
        var_4 = (M2C_FIELD(temp_6, s32 (**)(void *, void *, void *, s32, s32), 0x5C)(D_0055FA44 + M2C_FIELD(temp_6, s16 *, 0x58), m2c_sp, temp_6, D_006270A0, D_006270A0) != 0) ? 1 : 0;
        break;
    case 1:
        temp_6_2 = M2C_FIELD(D_0055FA44, void **, 0x6C);
        var_2 = M2C_FIELD(temp_6_2, s32 (**)(void *, void *, void *, s32, s32), 0x5C)(D_0055FA44 + M2C_FIELD(temp_6_2, s16 *, 0x58), m2c_sp, temp_6_2, D_006270A0, D_006270A0) ^ 2;
block_7:
        var_4 = (var_2 == 0) ? 0 : 1;
        break;
    case 2:
        temp_6_3 = M2C_FIELD(D_0055FA44, void **, 0x6C);
        var_2 = M2C_FIELD(temp_6_3, s32 (**)(void *, void *, void *, s32, s32), 0x5C)(D_0055FA44 + M2C_FIELD(temp_6_3, s16 *, 0x58), m2c_sp, temp_6_3, D_006270A0, D_006270A0) ^ 1;
        goto block_7;
    }
    if (var_4 == 1) {
        func_0027A230(arg0);
    }
}
