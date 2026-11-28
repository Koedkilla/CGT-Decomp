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
M2C_UNK func_0016B010();                         /* extern */
s32 func_00187CB8(); /* extern */
s32 func_00192408();                        /* extern */
s32 func_00192980(); /* extern */
s64 func_00192A38();                             /* extern */
extern M2C_UNK func_00325060;
extern M2C_UNK func_00378B60;
extern s64 func_00378B68;

void func_0012FE78(s32 arg0, void *arg1) {
    s64 sp400;
    s64 sp408;
    s64 sp410;
    s64 sp418;
    s64 sp420;
    s64 sp428;
    s64 sp430;
    s64 sp438;
    s64 *temp_8_2;
    s64 *temp_8_3;
    s64 temp_10;
    s64 temp_11;
    s64 temp_17;
    s64 temp_2_2;
    s64 temp_5;
    s64 temp_6;
    s64 temp_7;
    s64 temp_8;
    s64 temp_9;
    void *temp_2;

    temp_2 = &func_00325060 + 0x40;
    temp_11 = M2C_FIELD(temp_2, s64 *, 0x1E8);
    temp_5 = M2C_FIELD(temp_2, s64 *, 0x1B8);
    temp_6 = M2C_FIELD(temp_2, s64 *, 0x1C0);
    temp_7 = M2C_FIELD(temp_2, s64 *, 0x1C8);
    temp_8 = M2C_FIELD(temp_2, s64 *, 0x1D0);
    temp_9 = M2C_FIELD(temp_2, s64 *, 0x1D8);
    temp_10 = M2C_FIELD(temp_2, s64 *, 0x1E0);
    sp400 = M2C_FIELD(temp_2, s64 *, 0x1B0);
    sp408 = temp_5;
    sp410 = temp_6;
    sp418 = temp_7;
    sp420 = temp_8;
    sp428 = temp_9;
    sp430 = temp_10;
    sp438 = temp_11;
    temp_2_2 = func_00192A38(func_00192408(func_00192980(M2C_FIELD(arg1, s32 *, 0xC), temp_5, temp_6, temp_7, temp_8, temp_9, temp_10, temp_11), func_00378B68));
    temp_17 = M2C_FIELD(arg1, s32 *, 0xC) - temp_2_2;
    func_0016B010(func_00187CB8(arg0, &func_00378B60, m2c_sp, 0x11, (s64 *)8, (s64) M2C_FIELD(arg1, s32 *, 0), 0xA, (s64) M2C_FIELD(arg1, s32 *, 4), 0xD, (s64) M2C_FIELD(arg1, s64 **, 8), 0xF, temp_2_2, 0x14, 0, 0x1A, 1, 0x12, (s64) &sp400, 0x47, 0, 0x43, 0, 0x44, 0, 0x45, 0, 0x46, 0, 0x3B, 0, 0x3D, 0, 0x3F, 0, 0x41, 0, 0x11, 0));
    func_0016B010(func_00187CB8(arg0, &func_00378B60, m2c_sp, 0x11, &sp410, 8, (s64) M2C_FIELD(arg1, s32 *, 0), 0xA, M2C_FIELD(arg1, s32 *, 4) + temp_2_2, 0xD, (s64) M2C_FIELD(arg1, s64 **, 8), 0xF, temp_17, 0x14, 0, 0x1A, 1, 0x12, (s64) &sp410, 0x47, 0, 0x43, 0, 0x44, 0, 0x45, 0, 0x46, 0, 0x3B, 0, 0x3D, 0, 0x3F, 0, 0x41, 0, 0x11, 0));
    temp_8_2 = M2C_FIELD(arg1, s64 **, 8);
    func_0016B010(func_00187CB8(arg0, &func_00378B60, m2c_sp, 0x10, temp_8_2, (s64) &sp420, 8, (s64) M2C_FIELD(arg1, s32 *, 0), 0xA, (s64) M2C_FIELD(arg1, s32 *, 4), 0xD, (s64) temp_8_2, 0xF, 2, 0x14, 0, 0x1A, 1, 0x12, (s64) &sp420, 0x47, 0, 0x43, 0, 0x44, 0, 0x45, 0, 0x46, 0, 0x3B, 0, 0x3D, 0, 0x3F, 0, 0x41, 0));
    temp_8_3 = M2C_FIELD(arg1, s64 **, 8);
    func_0016B010(func_00187CB8(arg0, &func_00378B60, m2c_sp, 0x10, temp_8_3, (s64) &sp430, 8, (s64) M2C_FIELD(arg1, s32 *, 0), 0xA, (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(arg1, s32 *, 0xC)) - 2, 0xD, (s64) temp_8_3, 0xF, 2, 0x14, 0, 0x1A, 1, 0x12, (s64) &sp430, 0x47, 0, 0x43, 0, 0x44, 0, 0x45, 0, 0x46, 0, 0x3B, 0, 0x3D, 0, 0x3F, 0, 0x41, 0));
}
