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
u8 func_00296AA0();                         /* extern */
M2C_UNK func_002A06C0();  /* extern */
M2C_UNK func_002A0890(); /* extern */
s32 func_002D0538();                          /* extern */
M2C_UNK func_004C7374();    /* extern */
extern M2C_UNK D_005FE5F8;
extern M2C_UNK D_005FE630;

s32 func_002C9FD0(void *arg0, void *arg1) {
    M2C_UNK sp2;
    s32 temp_18;
    s32 temp_2_2;
    u16 temp_17_2;
    u8 temp_2;
    void *temp_17;
    void *temp_3;

    if (M2C_FIELD(arg0, void **, 0x4E38) == NULL) {
        return 5;
    }
    func_004C7374(m2c_sp, 0, 0x10);
    temp_17 = arg0 + 0x4E40;
    temp_18 = ((M2C_FIELD(arg0, s32 *, 0x4E3C) ^ 3) == 0) ? 0x8864 : 0x8863;
    temp_2 = func_00296AA0(temp_18, 0);
    M2C_FIELD(&sp2, u8 *, 0xC) = temp_2;
    M2C_FIELD(&sp2, s8 *, 0xD) = (s8) (temp_2 >> 8);
    func_002A06C0(&sp2, temp_17, 6);
    temp_17_2 = M2C_FIELD(arg0, u16 *, 0x4E46);
    func_002A0890(7, &D_005FE5F8, arg0 + 0x14, temp_18, M2C_FIELD(arg0, s32 *, 0x4E3C), temp_17_2, func_002D0538(temp_17), M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, u16 *, 0x12) = (u16) (M2C_FIELD(arg1, u16 *, 0x12) & 0xFCFF);
    temp_3 = M2C_FIELD(arg0, void **, 0x4E38);
    M2C_FIELD(arg0, s64 *, 0x68) = (s64) (M2C_FIELD(arg0, s64 *, 0x68) + 1);
    temp_2_2 = M2C_FIELD(temp_3, s32 (**)(void *, void *, void *, M2C_UNK), 0xC0)(temp_3, arg1, m2c_sp, 0);
    if (temp_2_2 != 0) {
        func_002A0890(7, &D_005FE630, M2C_FIELD(arg0, void **, 0x4E38) + 0x14, temp_2_2);
    }
    return 0;
}
