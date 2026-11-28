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
s32 func_0028DE50();                             /* extern */
u32 func_003711F0();               /* extern */
M2C_UNK func_0043C740(); /* extern */
M2C_UNK func_004C9058(); /* extern */
extern M2C_UNK D_00606E58;
extern M2C_UNK D_00607360;
extern M2C_UNK func_0037D1F0;

s32 func_0037B098(void *arg0, s32 arg1) {
    u32 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    if (arg1 == 1) {
        M2C_FIELD(arg0, s32 *, 0x7C4) = 0xF;
        func_004C9058(m2c_sp, &D_00606E58, func_0028DE50(M2C_FIELD(arg0, f32 *, 0xDC)), arg0 + 0x678);
        func_0043C740(M2C_FIELD(arg0, s32 *, 0x7CC), &D_00607360, 0xC, m2c_sp, &func_0037D1F0, arg0);
        goto block_7;
    }
    temp_2 = func_003711F0(M2C_FIELD(arg0, s32 *, 0xB8), 1, arg1 == 0);
    if ((temp_2 >> 0x1F) != 1) {
        M2C_FIELD(arg0, s32 *, 0x7C4) = 0x1A;
block_7:
        temp_3 = M2C_FIELD(arg0, void **, 0x214);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x24)(arg0 + M2C_FIELD(temp_3, s16 *, 0x20), 0, 9, 1);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x214);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x24)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x20), 0, 1, 1);
        temp_3_3 = M2C_FIELD(arg0, void **, 0x214);
        M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x24)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x20), 0, 3, 1);
        return 0;
    }
    temp_3_4 = M2C_FIELD(arg0, void **, 0x214);
    M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK, u32, M2C_UNK, M2C_UNK), 0x274)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x270), -1, temp_2, 0, 0);
    return 0x80003000;
}
