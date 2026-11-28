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

M2C_UNK func_00234A48(void *);                      /* extern */
M2C_UNK func_002429D8(void *, u16);                 /* extern */
M2C_UNK func_002F0AA8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_002F0B38(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_002F20E0(void *);                      /* extern */
M2C_UNK func_00317918(void *, s32);                 /* extern */
M2C_UNK func_003179F8(void *, s32);                 /* extern */
M2C_UNK func_00317A48(void *, s32);                 /* extern */
void *func_003192A0(s32, s32);                      /* extern */

void func_001A9E20(s32 arg0, s128 *arg1, s32 arg2, s32 arg3) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_7;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0) == 6)) {
        temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x1C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x18), 1, 0);
        func_002F20E0(M2C_FIELD(temp_2, void **, 0x2C));
        func_00317918(temp_2, 0);
        func_003179F8(temp_2, 0);
        func_00317918(temp_2, arg3);
        func_003179F8(temp_2, arg3);
        temp_7 = M2C_FIELD(temp_2, void **, 0x2C);
        M2C_FIELD(temp_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2, s32 *, 8) | 0x40);
        temp_3_2 = M2C_FIELD(temp_7, void **, 0x1C4);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s128, M2C_UNK, void *), 0x2C)(temp_7 + M2C_FIELD(temp_3_2, s16 *, 0x28), *arg1, 0, temp_7);
        func_00317A48(temp_2, arg2);
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x6C)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x68));
        func_002F0AA8(M2C_FIELD(temp_2, void **, 0x2C), 0, 1);
        func_002F0B38(M2C_FIELD(temp_2, void **, 0x2C), 0, 0);
        func_002429D8(temp_2, M2C_FIELD(M2C_FIELD(temp_2, void **, 0x20), u16 *, 0xB0));
        func_00234A48(temp_2);
    }
}
