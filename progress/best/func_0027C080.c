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

s32 func_003C1AB0();  /* extern */
M2C_UNK func_003D2CD8();            /* extern */
extern void *D_005514F4;
extern void *D_005627C8;
extern M2C_UNK D_00632890;
extern M2C_UNK func_0027CEA8;
extern M2C_UNK func_0027CF60;

void func_0027C080(void *arg0) {
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;

    temp_17 = arg0 + 0x40;
    M2C_FIELD(arg0, s8 *, 0x7F) = 0;
    func_003D2CD8(0, 0);
    M2C_FIELD(arg0, s32 *, 0xFC) = (s32) M2C_FIELD(D_005627C8, s32 *, 0xB0);
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) M2C_FIELD(D_005627C8, s32 *, 0xB8);
    M2C_FIELD(arg0, s32 *, 0x10C) = func_003C1AB0(temp_17, 0x599EB40D, 0, &D_005627C8);
    M2C_FIELD(arg0, s32 *, 0x108) = func_003C1AB0(temp_17, 0xB69B3891, 0);
    M2C_FIELD(arg0, s32 *, 0x104) = func_003C1AB0(temp_17, 0x972DC076, 0);
    temp_2 = M2C_FIELD(D_005514F4, void **, 0xC);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, void *), 0x2C)(D_005514F4 + M2C_FIELD(temp_2, s16 *, 0x28), M2C_FIELD(arg0, s32 *, 0x10C), D_005514F4);
    temp_2_2 = M2C_FIELD(D_005514F4, void **, 0xC);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, void *), 0x2C)(D_005514F4 + M2C_FIELD(temp_2_2, s16 *, 0x28), M2C_FIELD(arg0, s32 *, 0x108), D_005514F4);
    M2C_FIELD(arg0, s32 *, 0x114) = 0x6FC61CB5;
    M2C_FIELD(arg0, M2C_UNK **, 0x31C) = &func_0027CF60;
    M2C_FIELD(arg0, s16 *, 0x320) = 0x14;
    M2C_FIELD(arg0, s32 *, 0x324) = 7;
    M2C_FIELD(arg0, s16 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x318) = 0;
    M2C_FIELD(&D_00632890, s32 *, 0) = 0x7744C8E8;
    M2C_FIELD(&D_00632890, M2C_UNK **, 0x208) = &func_0027CEA8;
    M2C_FIELD(&D_00632890, s16 *, 0x20C) = 0xFE;
    M2C_FIELD(&D_00632890, s32 *, 0x210) = 1;
    M2C_FIELD(&D_00632890, s16 *, 4) = 0;
    M2C_FIELD(&D_00632890, s32 *, 0x204) = 0;
}
