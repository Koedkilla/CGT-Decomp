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

void *func_001A3B50();               /* extern */
void *func_001A3C40();                              /* extern */
M2C_UNK func_001A3CA8();                            /* extern */

void *func_001A3BC8(void *arg0) {
    s32 var_3;
    void *temp_2;
    void *var_16;
    void *var_4;

    var_16 = arg0 + 0x1D8;
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        func_001A3CA8();
    }
loop_2:
    var_3 = M2C_FIELD(var_16, s32 *, 4) - 1;
    var_4 = M2C_FIELD(var_16, void **, 8);
    if (var_3 >= 0) {
loop_3:
        var_3 -= 1;
        if (M2C_FIELD(var_4, s16 *, 0xC) != 0) {
            var_4 += 0x58;
            if (var_3 < 0) {
                goto block_5;
            }
            goto loop_3;
        }
        M2C_FIELD(var_4, s16 *, 0xC) = 1;
        M2C_FIELD(var_4, s16 *, 0xE) = -1;
        M2C_FIELD(var_4, void **, 0x54) = arg0;
        M2C_FIELD(var_4, s32 *, 0) = 0;
        M2C_FIELD(var_4, s32 *, 8) = 0;
        M2C_FIELD(var_4, s32 *, 4) = 0;
        M2C_FIELD(var_4, s32 *, 0x10) = 0;
        M2C_FIELD(var_4, s32 *, 0x14) = 0;
        M2C_FIELD(var_4, s32 *, 0x18) = 0;
        M2C_FIELD(var_4, s32 *, 0x30) = 0;
        M2C_FIELD(var_4, s32 *, 0x34) = 0;
        M2C_FIELD(var_4, s32 *, 0x44) = 0;
        M2C_FIELD(var_4, s32 *, 0x48) = 0;
        return var_4;
    }
block_5:
    if (M2C_FIELD(var_16, void **, 0) != NULL) {
        var_16 = M2C_FIELD(var_16, void **, 0);
        goto loop_2;
    }
    temp_2 = func_001A3B50(arg0, 4);
    M2C_FIELD(var_16, void **, 0) = temp_2;
    if (temp_2 != NULL) {
        var_16 = M2C_FIELD(var_16, void **, 0);
        goto loop_2;
    }
    return func_001A3C40();
}
