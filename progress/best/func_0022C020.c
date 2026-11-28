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

M2C_UNK func_0022C4F0(void *, s32, s128, s32);      /* extern */
M2C_UNK func_002EAFB0(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_00317918(void *, s32);                 /* extern */
M2C_UNK func_003179F8(void *, s32);                 /* extern */
M2C_UNK func_00317A48(void *, void *);              /* extern */
extern s8 D_0055F920;

void func_0022C020(void *arg0) {
    s128 temp_6;
    s32 temp_3_2;
    s32 temp_7;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_7_2;
    void *temp_7_3;

    if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
        M2C_FIELD(arg0, s32 *, 0x440) = 1;
        M2C_FIELD(arg0, s32 *, 0x29C) = 4;
        M2C_FIELD(arg0, s32 *, 0x45C) = 1;
        M2C_FIELD(arg0, s32 *, 0x450) = 1;
        M2C_FIELD(arg0, s32 *, 0x2A0) = 4;
    } else {
        M2C_FIELD(arg0, s32 *, 0x45C) = 0;
        M2C_FIELD(arg0, s32 *, 0x29C) = 1;
        M2C_FIELD(arg0, s32 *, 0x450) = 0;
        M2C_FIELD(arg0, s32 *, 0x440) = 0;
        M2C_FIELD(arg0, s32 *, 0x2A0) = 1;
    }
    temp_6 = M2C_FIELD(arg0, s128 *, 0x190);
    temp_7 = M2C_FIELD(arg0, s32 *, 0x1B8);
    M2C_FIELD(arg0, s32 *, 0x76C) = 0;
    M2C_FIELD(arg0, s128 *, 0x350) = temp_6;
    M2C_FIELD(arg0, s64 *, 0x770) = (s64) (M2C_FIELD(arg0, s64 *, 0x770) & ((((((0xFFEF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) & ((((((0xFFDF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) & ((((((0xFFBF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
    M2C_FIELD(arg0, s32 *, 0x2A0) = temp_7;
    M2C_FIELD(arg0, s128 *, 0x1D0) = temp_6;
    func_0022C4F0(arg0, M2C_FIELD(arg0, s32 *, 0x1B4), temp_6, temp_7);
    temp_7_2 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x40);
    temp_3 = M2C_FIELD(temp_7_2, void **, 0x1C4);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, s128, M2C_UNK, void *), 0x2C)(temp_7_2 + M2C_FIELD(temp_3, s16 *, 0x28), M2C_FIELD(arg0, s128 *, 0x190), 0, temp_7_2);
    func_00317A48(arg0, arg0 + 0x1A0);
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0x18C);
    M2C_FIELD(arg0, s128 *, 0x1D0) = (s128) M2C_FIELD(arg0, s128 *, 0x190);
    M2C_FIELD(arg0, f32 *, 0x180) = (f32) M2C_FIELD(arg0, f32 *, 0x188);
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1BC) = temp_3_2;
    if (temp_3_2 != -1) {
        M2C_FIELD(arg0, s32 *, 0x1E0) = 3;
    } else {
        M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x68));
    temp_7_3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_7_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, void *), 0x1C)(arg0 + M2C_FIELD(temp_7_3, s16 *, 0x18), 1, 0, temp_7_3);
    func_00317918(arg0, M2C_FIELD(arg0, s32 *, 0x1B0));
    func_003179F8(arg0, M2C_FIELD(arg0, s32 *, 0x1B0));
    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    if (((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF) {
        func_002EAFB0(temp_4, 0, 0);
    }
}
