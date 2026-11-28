/* machine draft (m2c), tried by autopilot */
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

extern s32 D_0055F714;
extern void *D_0055F930;
extern s32 D_00560E08;

s32 func_00339738(void *arg0) {
    s32 var_2;
    void *temp_4;
    void *temp_5;

    if (D_00560E08 == 1) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    if ((((s32) M2C_FIELD(arg0, s32 *, 0x4C) >> 0xB) & 1) != 1) {
        temp_4 = M2C_FIELD(arg0, void **, 0x48);
        if ((temp_4 != NULL) && (M2C_FIELD(D_0055F930, s32 *, 0x34) < (D_0055F714 - M2C_FIELD(temp_4, s32 *, 0xCC)))) {
            return 1;
        }
        temp_5 = M2C_FIELD(arg0, void **, 0x50);
        if ((temp_5 == NULL) || (var_2 = 1, ((M2C_FIELD(D_0055F930, s32 *, 0x34) < (D_0055F714 - M2C_FIELD(temp_5, s32 *, 0xCC))) == 0))) {
            var_2 = 0;
        }
        return var_2;
    }
    return 0;
}
