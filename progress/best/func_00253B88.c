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
M2C_UNK func_00253AA0(); /* extern */
void *func_00320F50();        /* extern */
M2C_UNK func_003D7740();     /* extern */
M2C_UNK func_004C5DA0(); /* extern */
extern s32 D_005520AC;
extern void *D_0055F988;
extern M2C_UNK D_005F8CD8;

void func_00253B88(void *arg0, void *arg1) {
    s32 *temp_16;
    s32 *temp_7;
    s32 *var_17;
    s32 *var_3;
    s32 *var_4;
    s32 *var_6;
    s32 temp_20;
    s32 temp_7_2;
    s32 var_23;
    s32 var_30;
    u32 var_18;
    u32 var_18_2;
    void *temp_3;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *var_16;
    void *var_22;

    temp_6 = M2C_FIELD(arg1, void **, 0x20);
    if (M2C_FIELD(temp_6, s32 *, 0) == 5) {
        temp_5 = M2C_FIELD(temp_6, void **, 0x5C8);
        var_22 = temp_5;
        if (temp_5 != NULL) {
            var_23 = M2C_FIELD(temp_5, s32 *, 0x9C);
        } else {
            var_22 = temp_6;
            var_23 = M2C_FIELD(temp_6, s32 *, 0x9C);
        }
    } else {
        var_23 = M2C_FIELD(temp_6, s32 *, 0x9C);
        var_22 = temp_6;
    }
    temp_7 = arg0 + 0x68;
    var_30 = 0;
    var_18 = 0;
    var_4 = arg0 + 0x74;
    var_3 = temp_7;
    var_6 = temp_7;
loop_7:
    temp_20 = var_18 * 4;
    if (*var_3 != 0xFFFFFFFF) {
        if (*var_4 == var_22) {
            temp_16 = arg0 + 0x80 + temp_20;
            *var_6 = M2C_FIELD(D_0055F988, s32 *, 0x14);
            *temp_16 += 1;
            func_004C5DA0(m2c_sp, &D_005F8CD8, func_00320F50(D_005520AC, var_23, var_6, temp_7), *temp_16);
            func_003D7740(M2C_FIELD((arg0 + temp_20), void **, 0x58), m2c_sp, 0);
            func_00253AA0(arg0);
            return;
        }
        goto block_11;
    }
block_11:
    var_18 += 1;
    var_4 += 4;
    var_3 += 4;
    var_6 += 4;
    if (var_18 >= 3U) {
        var_17 = temp_7 + 4;
        var_18_2 = 1;
        var_16 = arg0 + 0x58;
        do {
            if (M2C_FIELD(var_17, s32 *, 0) != 0xFFFFFFFF) {
                var_30 += 1;
                func_003D7740(M2C_FIELD(var_16, void **, 0), M2C_FIELD(M2C_FIELD(var_16, void **, 4), void **, 0x4C), 0);
                M2C_FIELD(var_17, s32 *, -4) = (s32) M2C_FIELD(var_17, s32 *, 0);
                M2C_FIELD(var_16, s32 *, 0x1C) = (s32) M2C_FIELD(var_16, s32 *, 0x20);
                M2C_FIELD(var_16, s32 *, 0x28) = (s32) M2C_FIELD(var_16, s32 *, 0x2C);
                temp_3 = M2C_FIELD(var_16, void **, 0);
                M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_3, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            }
            var_18_2 += 1;
            var_16 += 4;
            var_17 += 4;
        } while (var_18_2 < 3U);
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 0x8000);
        func_003D7740(M2C_FIELD(arg0, void **, 0x60), func_00320F50(D_005520AC, var_23), 0);
        temp_7_2 = var_30 + 1;
        temp_5_2 = M2C_FIELD(arg0, void **, 0x60);
        M2C_FIELD(arg0, void **, 0x7C) = var_22;
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x88) = 1;
        M2C_FIELD(temp_5_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_2, s32 *, 0x1C) | 0x8000);
        M2C_FIELD(arg0, s32 *, 0x8C) = temp_7_2;
        func_00253AA0(arg0, temp_5_2, 1, temp_7_2);
        return;
    }
    goto loop_7;
}
