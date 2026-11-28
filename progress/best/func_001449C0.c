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
s32 func_00181698();                                /* extern */
s32 func_001818B0();                                /* extern */
M2C_UNK func_00181980(); /* extern */
M2C_UNK func_001EC4D0(); /* extern */
M2C_UNK func_001FDD30();             /* extern */
M2C_UNK ovl_netgui_a_func_00166578(); /* extern */
extern void *D_00551AC8;

void func_001449C0(void *arg0, void *arg1) {
    M2C_UNK sp10;
    M2C_UNK sp20;
    s32 temp_9;
    void *temp_3;

    if ((D_00551AC8 != NULL) && (arg1 != NULL) && ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E0), s32 *, 0xFE4) = 0, M2C_FIELD(arg1, s32 *, 0x18) = 0, M2C_FIELD(arg1, M2C_UNK **, 0xC) = &sp10, M2C_FIELD(arg1, M2C_UNK **, 0x10) = &sp20, M2C_FIELD(arg1, s32 *, 0x1C) = 0, temp_3 = D_00551AC8, (func_00181698() != 1)) || (temp_9 = M2C_FIELD(arg1, s32 *, 8), func_00181980(0x2B, m2c_sp, 0xC, 1, 0, temp_9, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), temp_9), (func_001818B0() != 1))) && (M2C_FIELD(temp_3, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0x2B, arg1), (M2C_FIELD(arg1, s32 *, 0x1C) == 0))) {
        if (M2C_FIELD(arg1, s32 *, 0x18) == 1) {
            ovl_netgui_a_func_00166578(M2C_FIELD(arg0, void **, 0x3E0), 2, 1);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E0), s32 *, 0x840) = (s32) M2C_FIELD(arg0, s32 *, 0x3EC);
            func_001EC4D0(M2C_FIELD(arg0, void **, 0x3E0), &sp10, &sp20, func_001FDD30, 0x40C00000);
            return;
        }
        func_001FDD30(M2C_FIELD(arg0, void **, 0x3E0), 2);
    }
}
