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

s32 func_0029E0D0();                /* extern */
M2C_UNK func_0029E7E8();                      /* extern */
M2C_UNK func_004C7374(); /* extern */
extern s32 D_00634ABC;
extern s32 D_00634AC0;
extern s32 D_00634AC4;
extern s32 D_00634AD4;
extern s32 D_00634AD8;
extern s32 D_00634AE0;
extern void *D_00634AE8;
extern s32 D_00634B14;
extern void *D_00634B18;
extern s32 D_00634B2C;
extern u32 D_00634B30;
extern s32 D_00634B34;
extern u32 D_00634B38;

s32 func_0029E148(s32 arg0) {
    s32 *temp_3_3;
    s32 temp_5;
    s32 temp_7;
    s32 var_17;
    u32 temp_16;
    u32 temp_16_2;
    u32 temp_3;
    u32 temp_4;
    u32 var_7;
    void *temp_3_2;
    void *var_23;
    void *var_5;

    var_5 = D_00634AE8;
    var_23 = NULL;
    var_17 = 0;
    temp_16 = (arg0 + D_00634AC4) & ~D_00634AC4;
loop_1:
    temp_7 = D_00634AC0;
    if (var_5 != NULL) {
        temp_3 = M2C_FIELD(var_5, u32 *, 0x10);
        if (temp_3 < temp_16) {
            var_5 = M2C_FIELD(var_5, void **, 0);
            goto loop_1;
        }
        var_17 = M2C_FIELD(var_5, s32 *, 8);
        if (temp_3 == temp_16) {
            temp_3_2 = M2C_FIELD(var_5, void **, 0);
            if (temp_3_2 != NULL) {
                M2C_FIELD(temp_3_2, void ***, 4) = (void **) M2C_FIELD(var_5, void ***, 4);
            }
            var_23 = var_5;
            *M2C_FIELD(var_5, void ***, 4) = M2C_FIELD(var_5, void **, 0);
        } else {
            M2C_FIELD(var_5, u32 *, 0x10) = (u32) (temp_3 - temp_16);
            M2C_FIELD(var_5, s32 *, 8) = (s32) (var_17 + temp_16);
        }
    }
    temp_16_2 = temp_16 >> temp_7;
    if ((var_17 != 0) || (var_17 = func_0029E0D0(temp_16_2, var_5, temp_7), (var_17 != 0))) {
        temp_5 = ((u32) (var_17 + D_00634AD4) >> temp_7) - D_00634AD8;
        var_7 = 1;
        *(s32 *)((temp_5 * 4) + D_00634AE0) = 2;
        if (temp_16_2 > 1U) {
            do {
                temp_3_3 = ((temp_5 + var_7) * 4) + D_00634AE0;
                var_7 += 1;
                *temp_3_3 = 3;
            } while (var_7 < temp_16_2);
        }
        if (D_00634B14 != 0) {
            func_004C7374(var_17, 0xD0, temp_16_2 << D_00634AC0, var_7, &D_00634AE0);
        }
        temp_4 = D_00634B30 + temp_16_2;
        D_00634B30 = temp_4;
        if ((u32) D_00634B38 < temp_4) {
            D_00634B38 = temp_4;
            D_00634B34 = temp_4 * D_00634ABC;
        }
        D_00634B2C += temp_16_2 * D_00634ABC;
    }
    if (var_23 != NULL) {
        if (D_00634B18 == NULL) {
            D_00634B18 = var_23;
        } else {
            func_0029E7E8(var_23);
        }
    }
    return var_17;
}
