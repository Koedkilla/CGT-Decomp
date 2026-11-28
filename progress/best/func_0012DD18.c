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
s32 func_002FD028();         /* extern */
M2C_UNK func_00317918();                 /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_0055F980;

s32 func_0012DD18(void *arg0, s128 *arg1) {
    s128 sp0;
    s32 temp_5;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_7;
    void *var_2;
    void *var_3;
    void *var_5;
    void *var_5_2;

    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
        sp0 = M2C_FIELD(temp_4, s128 *, 0x110);
    } else {
        func_00548A68(temp_4, m2c_sp);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_3 != NULL) {
        var_5 = temp_3;
        if (M2C_FIELD(var_5, void **, 0x1C0) != NULL) {
            var_5 = M2C_FIELD(var_5, void **, 0x1C0);
loop_6:
            if (M2C_FIELD(var_5, void **, 0x1C0) != NULL) {
                var_5 = M2C_FIELD(var_5, void **, 0x1C0);
                goto loop_6;
            }
        }
        var_5_2 = (M2C_FIELD(var_5, s32 *, 0x1A0) == 0) ? NULL : var_5;
    } else {
        var_5_2 = NULL;
    }
    temp_5 = func_002FD028(D_0055F980, var_5_2, sp0, *arg1);
    temp_2 = M2C_FIELD(arg0, void **, 0x2C);
    var_3 = temp_2;
    if (temp_2 != NULL) {
        if (M2C_FIELD(var_3, void **, 0x1C0) != NULL) {
            do {
                var_3 = M2C_FIELD(var_3, void **, 0x1C0);
            } while (M2C_FIELD(var_3, s32 *, 0x1C0) != 0);
        }
        var_2 = (M2C_FIELD(var_3, s32 *, 0x1A0) == 0) ? NULL : var_3;
    } else {
        var_2 = NULL;
    }
    if (temp_5 != var_2) {
        func_00317918(arg0, temp_5);
    }
    temp_7 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x40);
    temp_3_2 = M2C_FIELD(temp_7, void **, 0x1C4);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s128, M2C_UNK, void *), 0x2C)(temp_7 + M2C_FIELD(temp_3_2, s16 *, 0x28), *arg1, 0, temp_7);
    M2C_FIELD(arg0, s128 *, 0x100) = (s128) *arg1;
    M2C_FIELD(arg0, s128 *, 0xA0) = (s128) *arg1;
    return 1;
}
