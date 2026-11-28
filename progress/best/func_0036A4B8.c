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
s32 func_0036A000();    /* extern */
s32 func_004EBF68();                /* extern */
extern void *D_00645780;

s32 func_0036A4B8(s32 arg0) {
    s32 spC;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_3_3;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_6;
    s32 var_18;
    s32 var_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    if (M2C_FIELD(D_00645780, s32 *, 0x144) == 0) {
        if (M2C_FIELD(D_00645780, s32 *, 0x4C) == 0) {
            temp_3 = D_00645780;
loop_3:
            M2C_FIELD(D_00645780, s32 *, 0x4C) = M2C_FIELD(temp_3, s32 (**)(s32, M2C_UNK, s32), 0x60)(M2C_FIELD(temp_3, s32 *, 0x48), 0x4000, M2C_FIELD(temp_3, s32 *, 0x68));
            temp_2_2 = M2C_FIELD(D_00645780, s32 *, 0x4C);
            if (temp_2_2 < 0) {
                M2C_FIELD(D_00645780, s32 *, 0x15C) = 1;
                return 0;
            }
            if (temp_2_2 != 0) {
                goto block_12;
            }
            if (arg0 != 0) {
                goto loop_3;
            }
            goto block_19;
        }
block_12:
        spC = M2C_FIELD(D_00645780, s32 *, 0x4C);
        temp_6 = (func_0036A000(D_00645780, m2c_sp, 0, M2C_FIELD(D_00645780, s32 *, 0x48)) != 0) ? spC : 0;
        M2C_FIELD(D_00645780, s32 *, 0x4C) = (s32) (M2C_FIELD(D_00645780, s32 *, 0x4C) - temp_6);
        return temp_6;
    }
    temp_2_3 = M2C_FIELD(D_00645780, s32 *, 0x4C);
    if (temp_2_3 == 0) {
        temp_3_2 = D_00645780;
loop_21:
        M2C_FIELD(D_00645780, s32 *, 0x4C) = M2C_FIELD(temp_3_2, s32 (**)(s32, M2C_UNK, s32), 0x60)(M2C_FIELD(temp_3_2, s32 *, 0x48), 0x4000, M2C_FIELD(temp_3_2, s32 *, 0x68));
        temp_2_4 = M2C_FIELD(D_00645780, s32 *, 0x4C);
        if (temp_2_4 < 0) {
            M2C_FIELD(D_00645780, s32 *, 0x15C) = 1;
            return 0;
        }
        if (temp_2_4 != 0) {
            var_18 = M2C_FIELD(D_00645780, s32 *, 0x48);
            goto block_29;
        }
        if (arg0 != 0) {
            goto loop_21;
        }
block_19:
        return 0;
    }
    var_18 = M2C_FIELD(D_00645780, s32 *, 0x48) - (temp_2_3 - 0x4000);
block_29:
    M2C_FIELD(D_00645780, s32 *, 0x13C) = 0;
loop_30:
    temp_4 = D_00645780;
loop_31:
    temp_2 = func_004EBF68(temp_4, var_18, M2C_FIELD(temp_4, s32 *, 0x4C));
    if ((temp_2 == 0) && (arg0 != 0) && (M2C_FIELD(D_00645780, s32 *, 0x13C) != 0)) {
        temp_3_3 = M2C_FIELD(D_00645780, s32 *, 0x14C);
        switch (temp_3_3) {                         /* irregular */
        case 1:
            temp_4_2 = M2C_FIELD(D_00645780, s32 *, 0x110);
            var_2 = ((s32) ((temp_4_2 > -1) ? temp_4_2 : (temp_4_2 + 0x3FF)) >> 0xA) << 0xA;
block_42:
            M2C_FIELD(D_00645780, s32 *, 0x110) = (s32) (M2C_FIELD(D_00645780, s32 *, 0x110) - var_2);
            goto loop_30;
        case 2:
            M2C_FIELD(D_00645780, s32 *, 0x110) = (s32) ((s32) M2C_FIELD(D_00645780, s32 *, 0x110) % (s32) (M2C_FIELD(D_00645780, s32 *, 0x128) * M2C_FIELD(D_00645780, s32 *, 0x124)));
            goto loop_30;
        case 3:
            temp_4_3 = M2C_FIELD(D_00645780, s32 *, 0x110);
            var_2 = ((s32) ((temp_4_3 > -1) ? temp_4_3 : (temp_4_3 + 0x1FF)) >> 9) << 9;
            goto block_42;
        }
        goto loop_31;
    }
    M2C_FIELD(D_00645780, s32 *, 0x4C) = (s32) (M2C_FIELD(D_00645780, s32 *, 0x4C) - temp_2);
    return temp_2;
}
