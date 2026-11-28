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
s32 func_00162158();         /* extern */
M2C_UNK func_0022C6C0();     /* extern */
void *func_003192A0();                      /* extern */
s128 *func_00360F30();                      /* extern */
M2C_UNK ovl_netgui_a_func_00166578(); /* extern */
extern void *D_0055F988;
extern s32 D_0055F9D0;

s32 func_001A1350(s32 arg0, s32 arg1) {
    s128 sp0;
    s32 temp_17;
    s32 var_2;
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    var_2 = 1;
    if (temp_2 != NULL) {
        temp_17 = M2C_FIELD(temp_2, s32 *, 0);
        if (temp_17 == 1) {
            if (M2C_FIELD(temp_2, f32 *, 0x180) == 0.0f) {
                var_2 = 0;
            }
            if (var_2 != 0) {
                sp0 = *func_00360F30(D_0055F9D0, arg1);
                if (func_00162158(temp_2, m2c_sp, 1) == temp_17) {
                    M2C_FIELD(temp_2, s32 *, 0x4F0) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                    M2C_FIELD(temp_2, s128 *, 0x740) = sp0;
                    func_0022C6C0(temp_2, 3, D_0055F988);
                    ovl_netgui_a_func_00166578(temp_2, 3, 1);
                    M2C_FIELD(temp_2, s32 *, 0x78C) = 3;
                    return 1;
                }
                /* Duplicate return node #8. Try simplifying control flow for better match */
                return 0;
            }
            goto block_7;
        }
    }
block_7:
    return 0;
}
