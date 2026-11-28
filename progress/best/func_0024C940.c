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
s32 func_00320F50();                    /* extern */
M2C_UNK func_003D7790();              /* extern */
M2C_UNK func_004C5D58();            /* extern */
M2C_UNK func_004C5DA0();           /* extern */
extern s32 D_005520AC;
extern M2C_UNK D_005F8668;

void func_0024C940(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK var_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_7;
    void *temp_7_2;
    void *temp_7_3;
    void *temp_7_4;

    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) | 0x8000);
    temp_7 = M2C_FIELD(arg0, void **, 0x6C);
    temp_3 = M2C_FIELD(temp_7, void **, 0x30);
    if (M2C_FIELD(temp_3, s32 (**)(void *, s32, M2C_UNK, void *), 0x19C)(temp_7 + M2C_FIELD(temp_3, s16 *, 0x198), arg2, 5, temp_7) != 0) {
        var_5 = 0x79D1FD8D;
        goto block_8;
    }
    temp_7_2 = M2C_FIELD(arg0, void **, 0x6C);
    temp_3_2 = M2C_FIELD(temp_7_2, void **, 0x30);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32, M2C_UNK, void *), 0x19C)(temp_7_2 + M2C_FIELD(temp_3_2, s16 *, 0x198), arg2, 4, temp_7_2) != 0) {
        func_004C5D58(m2c_sp, func_00320F50(D_005520AC, 0x79F27E8A), arg2 + 0x24);
        goto block_9;
    }
    temp_7_3 = M2C_FIELD(arg0, void **, 0x6C);
    temp_3_3 = M2C_FIELD(temp_7_3, void **, 0x30);
    if (M2C_FIELD(temp_3_3, s32 (**)(void *, s32, M2C_UNK, void *), 0x19C)(temp_7_3 + M2C_FIELD(temp_3_3, s16 *, 0x198), arg2, 2, temp_7_3) != 0) {
        var_5 = 0x2247DD0C;
        goto block_8;
    }
    temp_7_4 = M2C_FIELD(arg0, void **, 0x6C);
    temp_3_4 = M2C_FIELD(temp_7_4, void **, 0x30);
    if (M2C_FIELD(temp_3_4, s32 (**)(void *, s32, M2C_UNK, void *), 0x19C)(temp_7_4 + M2C_FIELD(temp_3_4, s16 *, 0x198), arg2, 1, temp_7_4) != 0) {
        var_5 = 0x33297742;
block_8:
        func_004C5D58(m2c_sp, func_00320F50(D_005520AC, var_5));
block_9:
        func_003D7790(arg1, m2c_sp);
        return;
    }
    func_004C5DA0(m2c_sp, &D_005F8668);
    func_003D7790(arg1, m2c_sp);
}
