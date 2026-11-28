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

s32 func_00505F60();                /* extern */
M2C_UNK func_00505FE0();   /* extern */
M2C_UNK func_00506F98();                            /* extern */
extern M2C_UNK D_0057E860;
extern M2C_UNK D_0057E880;
extern s32 D_0057E8A0;
extern u32 D_0057E8C0;

void func_0050F4D8(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_6;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_3;
    u32 temp_5;
    u32 temp_lo;
    u32 var_2;
    u8 temp_3;
    u8 temp_4;
    u8 temp_5_2;
    u8 var_2_4;
    u8 var_5;
    u8 var_5_2;

    M2C_FIELD(arg0, s16 *, 0x118) = 0;
    func_00506F98();
    if (M2C_FIELD(arg0, u8 *, 0x1C3) == 0) {
        M2C_FIELD(arg0, u32 *, 0x170) = (u32) M2C_FIELD(arg0, u32 *, 0x16C);
        M2C_FIELD(arg0, u32 *, 0x180) = (u32) M2C_FIELD(arg0, u32 *, 0x168);
        M2C_FIELD(arg0, s32 *, 0x17C) = (s32) (M2C_FIELD(arg0, s32 *, 0x178) + 1);
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x110) & 2) {
            var_2 = M2C_FIELD(arg0, u32 *, 0x16C);
        } else {
            var_2 = (u32) ((M2C_FIELD(arg0, u32 *, 0x16C) + D_0057E8C0) - (D_0057E8A0 + 1)) / (u32) D_0057E8C0;
        }
        M2C_FIELD(arg0, u32 *, 0x170) = var_2;
        temp_2 = M2C_FIELD(arg0, u8 *, 0x1C4) * 4;
        temp_5 = *(temp_2 + &D_0057E880);
        temp_lo = (u32) ((M2C_FIELD(arg0, u32 *, 0x168) + temp_5) - (*(temp_2 + &D_0057E860) + 1)) / temp_5;
        M2C_FIELD(arg0, u32 *, 0x180) = temp_lo;
        M2C_FIELD(arg0, s32 *, 0x17C) = (s32) (((u32) ((temp_lo * M2C_FIELD(arg0, u8 *, 0x1C9)) + 7) >> 3) + 1);
    }
    temp_6 = M2C_FIELD(arg0, s32 *, 0x110);
    var_5 = M2C_FIELD(arg0, u8 *, 0x1C9);
    if (temp_6 & 4) {
        var_5 = ((u8) M2C_FIELD(arg0, u8 *, 0x1C7) <= 7U) ? 8U : var_5;
    }
    if (temp_6 & 0x1000) {
        temp_4 = M2C_FIELD(arg0, u8 *, 0x1C6);
        if (temp_4 == 3) {
            var_5 = (M2C_FIELD(arg0, u16 *, 0x1BA) != 0) ? 0x20U : 0x18U;
            goto block_19;
        }
        if (temp_4 == 0) {
            temp_5_2 = ((s32) var_5 <= 7) ? 8U : var_5;
            var_5 = (M2C_FIELD(arg0, u16 *, 0x1BA) != 0) ? (temp_5_2 * 2) : temp_5_2;
            goto block_19;
        }
        var_2_2 = temp_6 & 0x8000;
        if (temp_4 == 2) {
            if (M2C_FIELD(arg0, u16 *, 0x1BA) != 0) {
                var_5 = (u8) ((s32) (var_5 * 4) / 3);
            }
            goto block_19;
        }
    } else {
block_19:
        var_2_2 = temp_6 & 0x8000;
    }
    if (var_2_2 != 0) {
        temp_3 = M2C_FIELD(arg0, u8 *, 0x1C6);
        if (temp_3 == 3) {
            var_5 = 0x20;
            goto block_27;
        }
        if (temp_3 == 0) {
            var_5 = ((s32) var_5 <= 8) ? 0x10U : 0x20U;
            goto block_27;
        }
        var_2_3 = temp_6 & 0x4000;
        if (temp_3 == 2) {
            var_5 = ((s32) var_5 <= 0x20) ? 0x20U : 0x40U;
            goto block_27;
        }
    } else {
block_27:
        var_2_3 = temp_6 & 0x4000;
    }
    if (var_2_3 != 0) {
        if (((M2C_FIELD(arg0, u16 *, 0x1BA) != 0) && (temp_6 & 0x1000)) || (temp_6 & 0x8000) || (M2C_FIELD(arg0, u8 *, 0x1C6) == 4)) {
            var_3 = (s32) var_5 > 0x10;
            var_5_2 = 0x40;
            var_2_4 = 0x20;
        } else {
            var_3 = (s32) var_5 > 8;
            var_5_2 = 0x30;
            var_2_4 = 0x18;
        }
        var_5 = (var_3 == 0) ? var_2_4 : var_5_2;
    }
    if (temp_6 & 0x100000) {
        temp_2_2 = M2C_FIELD(arg0, u8 *, 0x104) * M2C_FIELD(arg0, u8 *, 0x105);
        var_5 = (u8) (((s32) var_5 < temp_2_2) ? temp_2_2 : (s32) var_5);
    }
    M2C_FIELD(arg0, s32 *, 0x18C) = func_00505F60(arg0, ((u32) (((M2C_FIELD(arg0, u32 *, 0x168) + 7) & 0xFFFFFFF8) * var_5) >> 3) + (((s32) (var_5 + 7) >> 3) + 1), temp_6);
    temp_2_3 = func_00505F60(arg0, M2C_FIELD(arg0, s32 *, 0x178) + 1);
    M2C_FIELD(arg0, s32 *, 0x188) = temp_2_3;
    func_00505FE0(arg0, temp_2_3, 0, M2C_FIELD(arg0, s32 *, 0x178) + 1);
    M2C_FIELD(arg0, s32 *, 0x10C) = (s32) (M2C_FIELD(arg0, s32 *, 0x10C) | 0x40);
}
