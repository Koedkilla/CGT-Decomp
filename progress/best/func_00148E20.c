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
M2C_UNK func_001388F8(); /* extern */
M2C_UNK func_00138918();                      /* extern */
M2C_UNK func_0013E370();            /* extern */
M2C_UNK func_0015B310();              /* extern */
M2C_UNK func_0015E298();              /* extern */
M2C_UNK ovl_netgui_a_func_0019CDB0(); /* extern */
extern M2C_UNK func_00148C58;
extern M2C_UNK func_0015E2A8;
extern M2C_UNK func_0015E2D0;
extern M2C_UNK func_0015E3B0;
extern M2C_UNK func_00325290;
extern M2C_UNK func_00326A58;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037B300;
extern M2C_UNK func_0037B5F8;

void func_00148E20(void) {
    s32 temp_5;
    s32 temp_7;
    s32 temp_8;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_9;

    temp_5 = M2C_FIELD(&func_00325290, s32 *, 0x34) * 0x510;
    temp_16 = &func_00325290 + 0x38;
    temp_17 = &func_00326A58 + 0x1C0;
    temp_9 = temp_16 + 0x304;
    temp_2 = temp_16 + temp_5;
    temp_7 = M2C_FIELD(temp_2, s32 *, 0x504);
    temp_8 = M2C_FIELD(temp_2, s32 *, 0x508);
    M2C_FIELD(temp_17, s32 *, 0x504) = temp_7;
    M2C_FIELD(temp_17, s32 *, 0x508) = temp_8;
    M2C_FIELD(temp_17, s32 *, 0x50C) = (s32) M2C_FIELD(temp_2, s32 *, 0x50C);
    ovl_netgui_a_func_0019CDB0(temp_17 + 0x304, temp_5 + temp_9, temp_2, temp_7, temp_8, temp_9);
    ovl_netgui_a_func_0019CDB0(temp_17 + 0x404, (M2C_FIELD(&func_00325290, s32 *, 0x34) * 0x510) + (temp_16 + 0x404));
    ovl_netgui_a_func_0019CDB0(temp_17 + 0x204, (M2C_FIELD(&func_00325290, s32 *, 0x34) * 0x510) + (temp_16 + 0x204));
    switch (M2C_FIELD(&func_00330398, s32 *, 0x32C)) { /* irregular */
    case 2:
        func_0015B310(&func_0037B5F8 + 0x40, &func_0037B300 + 0x2F0);
        func_0013E370(5, 4);
        return;
    case 3:
    case 1:
        func_001388F8(m2c_sp, 1, &func_0015E2A8, &func_0015E2D0, &func_0015E3B0);
        func_0015E298(M2C_FIELD(&func_0032DE18, s32 *, 0xDE4), &func_00148C58);
        func_00138918(m2c_sp);
        break;
    }
}
