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
M2C_UNK func_001CF460();                      /* extern */
M2C_UNK func_0038C5E8();           /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_0055F988;
extern void *D_0055F9CC;
extern s32 D_0055FA24;

s32 func_001CE5A0(void *arg0, s32 arg1) {
    M2C_UNK var_18;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_3_3;
    void *temp_2;
    void *temp_3_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

    } else {
        func_00548A68(temp_4, m2c_sp);
    }
    if (arg1 != 0) {
        var_18 = 1;
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) | 2);
        goto block_10;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x50);
    if (!(temp_3 & 2)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_3 & 0xFFFFFFFD);
    temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    var_18 = 0;
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xE8), M2C_FIELD(arg0, s32 *, 0x34), 0xADE, m2c_sp, 0, -1, 0, D_0055F9CC, 0x43FA0000, 0x3F800000);
block_10:
    temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    temp_3_3 = M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(arg0, s32 *, 0x144) = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, M2C_UNK, void *, M2C_UNK, M2C_UNK, void *, M2C_UNK), 0xFC)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0xF8), M2C_FIELD(arg0, s32 *, 0x34), 0x89E, m2c_sp, 0, 0, D_0055F9CC, 0x43FA0000);
    if (temp_3_3 & 1) {
        temp_2_2 = M2C_FIELD(D_0055F988, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x130) = (s32) (temp_2_2 - (M2C_FIELD(arg0, s32 *, 0x134) - (temp_2_2 - M2C_FIELD(arg0, s32 *, 0x130))));
    } else {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_3_3 | 1);
        M2C_FIELD(arg0, s32 *, 0x130) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x50) >> 7) & 1) {
        func_0038C5E8(D_0055FA24, M2C_FIELD(arg0, s32 *, 4), var_18);
    }
    func_001CF460(arg0);
    return 1;
}
