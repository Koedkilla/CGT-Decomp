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

s32 func_002A09D8();    /* extern */
s32 func_002A0A10();                             /* extern */
extern M2C_UNK D_0055EB48;

void *func_002CD980(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_17;
    s32 temp_18;
    s32 temp_20;
    u16 var_2;
    u16 var_2_2;
    void **var_6;
    void *temp_3;
    void *temp_3_2;
    void *var_5;
    void *var_7;

    temp_18 = arg2 & 0xFFFF;
    sp0 = arg1;
    temp_16 = func_002A09D8(sp0);
    temp_20 = M2C_FIELD(arg0, s32 *, 8);
    temp_17 = M2C_FIELD(arg0, s32 *, 0x10);
    var_6 = temp_20 + (((temp_16 + func_002A0A10(temp_18)) & temp_17) * 4);
    var_5 = *var_6;
    var_7 = var_5;
    if (var_5 != NULL) {
        var_2 = M2C_FIELD(var_5, u16 *, 0x1A);
loop_2:
        if ((var_2 != temp_18) || (M2C_FIELD(var_5, s32 *, 0x44) != sp0)) {
            var_5 = M2C_FIELD(var_5, void **, 0);
            if (var_5 != NULL) {
                var_2 = M2C_FIELD(var_5, u16 *, 0x1A);
                goto loop_2;
            }
            goto block_7;
        }
        goto block_15;
    }
block_7:
    temp_16_2 = func_002A09D8(M2C_UNALIGNED32(M2C_FIELD(&D_0055EB48, M2C_UNK *, 0)), var_5, var_6, var_7);
    var_6 = temp_20 + (((temp_16_2 + func_002A0A10(temp_18)) & temp_17) * 4);
    var_5 = *var_6;
    var_7 = var_5;
    if (var_5 != NULL) {
        var_2_2 = M2C_FIELD(var_5, u16 *, 0x1A);
loop_9:
        if ((var_2_2 != temp_18) || (M2C_FIELD(var_5, s32 *, 0x44) != M2C_UNALIGNED32(M2C_FIELD(&D_0055EB48, M2C_UNK *, 0)))) {
            var_5 = M2C_FIELD(var_5, void **, 0);
            if (var_5 != NULL) {
                var_2_2 = M2C_FIELD(var_5, u16 *, 0x1A);
                goto loop_9;
            }
            goto block_14;
        }
block_15:
        if (var_5 != var_7) {
            temp_3 = M2C_FIELD(var_5, void **, 0);
            if (temp_3 != NULL) {
                M2C_FIELD(temp_3, void ***, 4) = (void **) M2C_FIELD(var_5, void ***, 4);
            }
            *M2C_FIELD(var_5, void ***, 4) = M2C_FIELD(var_5, void **, 0);
            temp_3_2 = *var_6;
            M2C_FIELD(var_5, void **, 0) = temp_3_2;
            if (temp_3_2 != NULL) {
                M2C_FIELD(*var_6, void **, 4) = var_5;
            }
            *var_6 = var_5;
            M2C_FIELD(var_5, void ***, 4) = var_6;
        }
        return var_5;
    }
block_14:
    return NULL;
}
