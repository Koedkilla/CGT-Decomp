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
M2C_UNK func_001F9BD0();     /* extern */
s32 func_001FAE48();                                /* extern */
M2C_UNK func_0026BD88();                            /* extern */
s32 func_004813B0();                    /* extern */
M2C_UNK func_004819F0();                /* extern */
M2C_UNK ovl_netgui_a_func_00166578(); /* extern */
extern void *D_0055F9CC;

void func_0010EE48(void *arg0, s32 arg1) {
    M2C_UNK var_18;
    s32 temp_16;
    s32 temp_2;
    s32 temp_5;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    if (arg1 != 0) {
        var_18 = 0x114;
        temp_2 = func_001FAE48();
        if (temp_2 < 3) {
            var_18 = (temp_2 >= 1) ? 0xBC : 0x114;
        }
        temp_16 = M2C_FIELD(arg0, s32 *, 0x1060);
        func_004819F0(temp_16, 0x3E8);
        if (func_004813B0(temp_16, var_18) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0xDD4) == 0) {
                M2C_FIELD(arg0, s32 *, 0xDD4) = arg1;
            }
            M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x1000);
            ovl_netgui_a_func_00166578(arg0, 1, 1);
            func_0026BD88();
            func_001F9BD0(arg0, 4, m2c_sp);
            temp_3 = M2C_FIELD(arg0, void **, 0x4C);
            temp_2_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
            if ((temp_2_2 != NULL) && ((*M2C_FIELD(temp_2_2, s32 **, 0x20) ^ 0x1B) == 0)) {
                temp_5 = M2C_FIELD(temp_2_2, s32 *, 0x34);
                if ((temp_5 != 0) && (M2C_FIELD(arg0, s32 *, 0x1148) == 0)) {
                    temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                    M2C_FIELD(arg0, s32 *, 0x1148) = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, M2C_UNK, void *, M2C_UNK, M2C_UNK, void *, M2C_UNK), 0xFC)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0xF8), temp_5, 0x6D5, m2c_sp, 0, 0, D_0055F9CC, 0x43C80000);
                }
            }
        }
    }
}
