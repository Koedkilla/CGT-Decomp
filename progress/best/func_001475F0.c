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

M2C_UNK ovl_netgui_a_func_0019CDB0(); /* extern */
extern M2C_UNK func_00325290;
extern M2C_UNK func_0032F178;

void func_001475F0(void) {
    s32 temp_3;
    s32 temp_5_2;
    s32 temp_6;
    void *temp_16;
    void *temp_2;
    void *temp_5;
    void *temp_7;

    temp_5 = &func_0032F178 + 0x248;
    temp_3 = M2C_FIELD(temp_5, s32 *, 0x1304);
    switch (temp_3) {                               /* irregular */
    case 2:
        temp_16 = &func_00325290 + 0x38;
        temp_5_2 = M2C_FIELD(&func_00325290, s32 *, 0x34) * 0x510;
        temp_7 = temp_16 + 0x304;
        temp_2 = temp_16 + temp_5_2;
        temp_6 = M2C_FIELD(temp_2, s32 *, 0x504);
        M2C_FIELD(temp_5, s32 *, 0x1300) = temp_6;
        M2C_FIELD(temp_5, s32 *, 0x130C) = (s32) M2C_FIELD(temp_2, s32 *, 0x50C);
        ovl_netgui_a_func_0019CDB0(temp_5 + 0xF00, temp_5_2 + temp_7, temp_6, temp_7);
        ovl_netgui_a_func_0019CDB0(temp_5 + 0x1000, (M2C_FIELD(&func_00325290, s32 *, 0x34) * 0x510) + (temp_16 + 0x404));
        ovl_netgui_a_func_0019CDB0(temp_5 + 0xE00, (M2C_FIELD(&func_00325290, s32 *, 0x34) * 0x510) + (temp_16 + 0x204));
        return;
    case 3:
    case 1:
        M2C_FIELD(temp_5, s32 *, 0x1308) = (s32) M2C_FIELD((&func_00325290 + 0x38 + (M2C_FIELD(&func_00325290, s32 *, 0x34) * 0x510)), s32 *, 0x508);
        return;
    }
}
