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

M2C_UNK func_0029E008();        /* extern */
M2C_UNK func_0029E068(); /* extern */
M2C_UNK *func_0029E708();                    /* extern */
M2C_UNK func_0029E7E8();                   /* extern */
M2C_UNK func_004C7374(); /* extern */
extern M2C_UNK D_005FBE40;
extern M2C_UNK D_005FBE98;
extern M2C_UNK D_005FBEB0;
extern M2C_UNK D_005FBEC8;
extern s32 D_00634ABC;
extern s32 D_00634AC0;
extern s32 D_00634AC4;
extern s32 D_00634AD4;
extern s32 D_00634AE0;
extern M2C_UNK *D_00634AE8;
extern s32 D_00634B14;
extern M2C_UNK *D_00634B18;
extern s32 D_00634B2C;
extern s32 D_00634B30;

void func_0029EDC8(u32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_2_3;
    M2C_UNK *temp_2_4;
    M2C_UNK *temp_3_2;
    M2C_UNK *var_22;
    M2C_UNK *var_2;
    M2C_UNK *var_3;
    M2C_UNK *var_5;
    s32 *temp_2;
    s32 temp_18;
    s32 temp_4;
    s32 temp_5;
    s32 var_6;
    s32 var_7;
    u32 temp_16;
    u32 temp_3;
    u32 var_4;

    var_22 = NULL;
    if (arg2 == 1) {
        func_0029E068(&D_005FBEB0, arg1, 1);
        return;
    }
    if (arg2 != 2) {
        func_0029E068(&D_005FBE98, arg1, 1);
        return;
    }
    if ((arg0 + D_00634AD4) & D_00634AC4) {
        func_0029E068(&D_005FBE40, D_00634AC4, arg1, &D_00634AE0, 1);
        return;
    }
    temp_5 = arg1 + 1;
    *(s32 *)((arg1 * 4) + D_00634AE0) = 1;
    var_7 = 1;
    if (*(s32 *)((temp_5 * 4) + D_00634AE0) == 3) {
        var_6 = temp_5;
        do {
            var_7 += 1;
            temp_2 = (var_6 * 4) + D_00634AE0;
            var_6 = arg1 + var_7;
            *temp_2 = 1;
        } while (*(s32 *)((var_6 * 4) + D_00634AE0) == 3);
    }
    temp_18 = var_7 << D_00634AC0;
    D_00634B30 -= var_7;
    D_00634B2C -= var_7 * D_00634ABC;
    if (D_00634B14 != 0) {
        func_004C7374(arg0, 0xD0, temp_18, var_7, arg1, &D_00634AE0, &D_00634ABC, &D_00634AC0);
    }
    temp_16 = arg0 + temp_18;
    var_2 = D_00634B18;
    if (var_2 == NULL) {
        var_2 = func_0029E708(0x14);
        D_00634B18 = var_2;
    }
    M2C_FIELD(var_2, u32 *, 8) = arg0;
    M2C_FIELD(var_2, u32 *, 0xC) = temp_16;
    M2C_FIELD(var_2, s32 *, 0x10) = temp_18;
    if (D_00634AE8 == NULL) {
        M2C_FIELD(var_2, M2C_UNK ***, 4) = &D_00634AE8;
        M2C_FIELD(var_2, M2C_UNK **, 0) = NULL;
        D_00634AE8 = var_2;
        D_00634B18 = NULL;
    } else {
        var_5 = D_00634AE8;
        var_4 = M2C_FIELD(var_5, u32 *, 0xC);
        if (var_4 < arg0) {
            temp_2_2 = M2C_FIELD(var_5, M2C_UNK **, 0);
            var_3 = temp_2_2;
            if (temp_2_2 != NULL) {
loop_23:
                var_5 = var_3;
                var_4 = M2C_FIELD(var_5, u32 *, 0xC);
                if (var_4 < arg0) {
                    temp_2_3 = M2C_FIELD(var_5, M2C_UNK **, 0);
                    var_3 = temp_2_3;
                    if (temp_2_3 != NULL) {
                        goto loop_23;
                    }
                }
            }
        }
        temp_3 = M2C_FIELD(var_5, u32 *, 8);
        if (temp_16 < temp_3) {
            M2C_FIELD(D_00634B18, M2C_UNK **, 0) = var_5;
            M2C_FIELD(D_00634B18, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(var_5, M2C_UNK **, 4);
            M2C_FIELD(var_5, M2C_UNK **, 4) = (M2C_UNK *) D_00634B18;
            *M2C_FIELD(D_00634B18, M2C_UNK **, 4) = D_00634B18;
            D_00634B18 = NULL;
        } else if (var_4 == arg0) {
            temp_3_2 = M2C_FIELD(var_5, M2C_UNK **, 0);
            temp_4 = M2C_FIELD(var_5, s32 *, 0x10) + temp_18;
            M2C_FIELD(var_5, u32 *, 0xC) = temp_16;
            M2C_FIELD(var_5, s32 *, 0x10) = temp_4;
            if ((temp_3_2 != NULL) && (temp_16 == M2C_FIELD(temp_3_2, s32 *, 8))) {
                var_22 = temp_3_2;
                M2C_FIELD(var_5, u32 *, 0xC) = (u32) M2C_FIELD(var_22, u32 *, 0xC);
                M2C_FIELD(var_5, s32 *, 0x10) = (s32) (temp_4 + M2C_FIELD(var_22, s32 *, 0x10));
                temp_2_4 = M2C_FIELD(var_22, M2C_UNK **, 0);
                M2C_FIELD(var_5, M2C_UNK **, 0) = temp_2_4;
                if (temp_2_4 != NULL) {
                    M2C_FIELD(temp_2_4, M2C_UNK **, 4) = var_5;
                }
            }
        } else if (temp_3 != temp_16) {
            if (M2C_FIELD(var_5, M2C_UNK **, 0) == NULL) {
                M2C_FIELD(D_00634B18, M2C_UNK **, 0) = NULL;
                M2C_FIELD(D_00634B18, M2C_UNK **, 4) = var_5;
                M2C_FIELD(var_5, M2C_UNK **, 0) = D_00634B18;
                D_00634B18 = NULL;
            } else {
                func_0029E008(&D_005FBEC8, var_5);
            }
        } else {
            M2C_FIELD(var_5, u32 *, 8) = arg0;
            M2C_FIELD(var_5, s32 *, 0x10) = (s32) (M2C_FIELD(var_5, s32 *, 0x10) + temp_18);
        }
    }
    if (var_22 != NULL) {
        func_0029E7E8(var_22);
    }
}
