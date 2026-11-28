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

M2C_UNK func_0015B310();      /* extern */
M2C_UNK ovl_netgui_a_func_0019CDB0(); /* extern */

extern M2C_UNK func_00325290;
extern M2C_UNK func_003271F0;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_0032F178;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037B730;

void func_0014CD58(void) {
    s32 temp_6;
    s32 temp_7;
    void *temp_16;
    void *temp_18;

    temp_16 = &func_0032F178 + 0x248;
    if (M2C_FIELD((M2C_FIELD(&func_003271F0, s32 *, 0x118) + (M2C_FIELD(&func_0032DE18, s32 *, 0xED4) * 0x4C4)), s32 *, 0x4C0) == -1) {
        if (M2C_FIELD(&func_0032DE18, s32 *, 0xED4) >= M2C_FIELD(&func_00330398, s32 *, 0x35C)) {
            func_0015B310(((M2C_UNK *)0x0037B7C8), &func_0037B730 + 0x40, M2C_FIELD(&func_0032DE18, s32 *, 0xED4));
            return;
        }
        return;
    }
    temp_18 = &func_00325290 + 0x38;
    temp_7 = M2C_FIELD(temp_16, s32 *, 0x1300);
    temp_6 = M2C_FIELD(temp_16, s32 *, 0x1308);
    M2C_FIELD(&func_00325290, s32 *, 0x34) = 0;
    M2C_FIELD(temp_18, s32 *, 0x504) = temp_7;
    M2C_FIELD(temp_18, s32 *, 0x508) = temp_6;
    M2C_FIELD(temp_18, s32 *, 0x50C) = (s32) M2C_FIELD(temp_16, s32 *, 0x130C);
    ovl_netgui_a_func_0019CDB0(temp_18 + 0x304, temp_16 + 0xF00, temp_6, temp_7);
    ovl_netgui_a_func_0019CDB0(temp_18 + 0x404, temp_16 + 0x1000);
    ovl_netgui_a_func_0019CDB0(temp_18 + 0x204, temp_16 + 0xE00);
    ovl_netgui_a_func_0019CDB0(temp_18 + 4, temp_16 + 0xC00);
    ovl_netgui_a_func_0019CDB0(temp_18 + 0x104, temp_16 + 0xD00);
    M2C_FIELD(&func_00325290, s32 *, 0x38) = 1;
    func_0015B310(&func_0037B730 + 0xA8, &func_0037B730 + 0x40);
}
