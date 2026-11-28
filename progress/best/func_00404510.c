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

M2C_UNK func_00403928();                /* extern */
s32 func_00404BC8();           /* extern */
M2C_UNK func_004056C0();                         /* extern */
extern u16 **D_00662B00;
extern s32 D_00662B04;
extern s32 D_00662B08;

u32 func_00404510(void *arg0, s32 arg1, u32 arg2, u32 arg3, s32 arg4) {
    s32 sp0;
    s32 sp4;
    s16 temp_4;
    s32 temp_21;
    s32 temp_22;
    s32 temp_3_2;
    s32 var_22;
    s32 var_23;
    s32 var_2;
    u16 temp_2_3;
    u16 temp_3;
    u16 temp_3_3;
    u16 var_19;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_30;
    u32 var_20;
    u32 var_21;
    void *temp_18;
    void *var_16;

    var_22 = 0;
    func_00403928(0);
    sp0 = 0;
    var_23 = func_00404BC8(arg0, arg1, arg2, arg3);
    if (arg4 & 4) {
        var_23 -= func_00404BC8(arg0, arg1, arg2, arg3 >> 2);
    }
loop_2:
    temp_30 = M2C_FIELD(arg0, u32 *, 0x190);
    temp_18 = (temp_30 * 0x14) + arg0;
    var_2 = arg4 & 1;
    if (M2C_FIELD(temp_18, s32 *, 0x10) == 1) {
        if (arg4 & 2) {
            if (M2C_FIELD(temp_18, s32 *, 0xC) == D_00662B00) {
                temp_2 = temp_30 + 1;
                M2C_FIELD(arg0, u32 *, 0x190) = temp_2;
                if (temp_2 >= 0x14U) {
                    M2C_FIELD(arg0, u32 *, 0x190) = 0U;
                }
                goto loop_2;
            }
            goto block_9;
        }
        if (M2C_FIELD(temp_18, s32 *, 0xC) != D_00662B00) {
block_9:
            if (M2C_FIELD(temp_18, s32 *, 0xC) == D_00662B08) {
                goto block_10;
            }
        } else {
block_10:
            func_00403928(1);
        }
        func_004056C0(M2C_FIELD(temp_18, s32 *, 0xC));
        M2C_FIELD(temp_18, s32 *, 0x10) = 0;
        var_2 = arg4 & 1;
    }
    if (var_2 != 0) {
        sp0 = func_00404BC8(arg0, arg1, arg2 >> 1, arg3 >> 1);
        var_22 = func_00404BC8(arg0, arg1, arg2 >> 2, arg3 >> 2);
    }
    temp_2_2 = M2C_FIELD(arg0, u32 *, 0x190) + 1;
    temp_22 = var_23 + sp0 + var_22;
    M2C_FIELD(arg0, u32 *, 0x190) = temp_2_2;
    if (temp_2_2 >= 0x14U) {
        M2C_FIELD(arg0, u32 *, 0x190) = 0U;
    }
    temp_21 = arg4 & 2;
    sp4 = temp_21;
    if (temp_21 != 0) {
        if (M2C_FIELD(temp_18, s32 *, 0xC) == D_00662B04) {
            func_00403928(1, sp0);
        }
        temp_3 = **D_00662B00;
        M2C_FIELD(arg0, u16 *, 0x198) = temp_3;
        M2C_FIELD(arg0, u16 *, 0x198) = (u16) (temp_3 + M2C_FIELD(*D_00662B00, u16 *, 8));
    }
    var_19 = M2C_FIELD(arg0, u16 *, 0x198);
    var_20 = (var_19 + temp_22) & 0xFFFF;
    var_16 = arg0;
    if ((u16) M2C_FIELD(arg0, u16 *, 0x196) < var_20) {
        temp_2_3 = M2C_FIELD(arg0, u16 *, 0x194);
        var_19 = temp_2_3 & 0xFFFF;
        M2C_FIELD(arg0, u16 *, 0x198) = temp_2_3;
        var_20 = (var_19 + temp_22) & 0xFFFF;
    }
    var_21 = 0;
    do {
        if ((M2C_FIELD(var_16, s32 *, 0x10) == 1) && ((u16) M2C_FIELD(var_16, u16 *, 0) < var_20) && (var_19 < (u32) (M2C_FIELD(var_16, u16 *, 0) + M2C_FIELD(var_16, s32 *, 8)))) {
            temp_3_2 = M2C_FIELD(var_16, s32 *, 0xC);
            if ((temp_3_2 == D_00662B00) || (temp_3_2 == D_00662B08)) {
                func_00403928(1);
            }
            if ((sp4 != 0) && (M2C_FIELD(var_16, s32 *, 0xC) == D_00662B04)) {
                func_00403928(1);
            }
            func_004056C0(M2C_FIELD(var_16, s32 *, 0xC));
            M2C_FIELD(var_16, s32 *, 0x10) = 0;
        }
        var_21 += 1;
        var_16 += 0x14;
    } while (var_21 < 0x14U);
    temp_4 = var_19 + var_23;
    M2C_FIELD(temp_18, s32 *, 8) = temp_22;
    M2C_FIELD(temp_18, s32 *, 0x10) = 1;
    M2C_FIELD(temp_18, s16 *, 4) = (s16) (temp_4 + sp0);
    M2C_FIELD(temp_18, u16 *, 0) = var_19;
    M2C_FIELD(temp_18, s16 *, 2) = temp_4;
    temp_3_3 = M2C_FIELD(arg0, u16 *, 0x198) + temp_22;
    M2C_FIELD(arg0, u16 *, 0x198) = temp_3_3;
    if ((u32) (temp_3_3 & 0xFFFF) >= (u16) M2C_FIELD(arg0, u16 *, 0x196)) {
        M2C_FIELD(arg0, u16 *, 0x198) = (u16) M2C_FIELD(arg0, u16 *, 0x194);
    }
    return temp_30;
}
