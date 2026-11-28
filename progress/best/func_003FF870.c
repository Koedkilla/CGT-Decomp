/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *func_003FE900(s32 *, s32);                    /* extern */
s32 func_004C7960(void *);                          /* extern */
extern void *D_0055F9CC;

s32 func_003FF870(s32 *arg0) {
    s32 var_18;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;

    var_18 = 0;
    if (*arg0 > 0) {
loop_2:
        temp_2 = func_003FE900(arg0, var_18);
        M2C_FIELD(temp_2, s32 *, 0x8C) = 0;
        if (M2C_FIELD(temp_2, s32 *, 0x14) & 0x8000) {
            temp_17 = temp_2 + 0x68;
            if (func_004C7960(temp_17) != 0) {
                temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_2, s32 *, 0x8C) = M2C_FIELD(temp_2_2, s32 (**)(void *, void *, M2C_UNK, M2C_UNK), 0x94)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x90), temp_17, 1, 0);
            }
        }
        var_18 += 1;
        if (var_18 < *arg0) {
            goto loop_2;
        }
    }
    return 1;
}
