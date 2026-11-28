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
M2C_UNK func_0021C230();   /* extern */
M2C_UNK func_00229660();             /* extern */
s32 func_0022EC98();   /* extern */
M2C_UNK func_00232838();                 /* extern */
M2C_UNK func_00232878();                 /* extern */
M2C_UNK func_002E27A8(); /* extern */
s32 func_00360F30();                        /* extern */
s32 func_00361080();                        /* extern */
s32 func_00361180();                        /* extern */
f32 func_00361258();                        /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;
extern s32 D_0055F9D0;

void func_00212A08(void *arg0) {
    M2C_UNK var_f12;
    f32 temp_f12;
    s32 temp_16;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 var_6;
    s32 var_6_2;
    s64 temp_2_2;
    u32 temp_16_2;
    void *temp_16_3;
    void *temp_17;
    void *temp_17_2;

    var_f12 = 0x43480000;
    temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
    var_6 = 0;
    if ((temp_3 == 4) || (temp_3 == 5) || (temp_3 == 7)) {
        var_6 = 1;
    }
    temp_16 = M2C_FIELD(arg0, s32 *, 0x7E4);
    if (var_6 == 1) {
        var_f12 = 0x43C80000;
    }
    if ((temp_16 == 1) && (temp_2 = func_0022EC98(arg0, 4, var_6, var_f12), (temp_2 == temp_16))) {
        if (M2C_FIELD(arg0, s32 *, 0x1E0) == temp_2) {
            if (!(M2C_FIELD(arg0, s64 *, 0x1460) & (0x8000 << 0x23))) {
                temp_16_2 = M2C_FIELD(D_0055F988, u32 *, 0x14);
                temp_5 = M2C_FIELD(arg0, s32 *, 0x1BC);
                M2C_FIELD(arg0, u32 *, 0x210) = (u32) (temp_16_2 + func_00361180(D_0055F9D0, M2C_FIELD(arg0, s32 *, 0x1BC)));
                M2C_FIELD(arg0, s32 *, 0x1C0) = temp_5;
                M2C_FIELD(arg0, s32 *, 0x1BC) = func_00361080(D_0055F9D0, temp_5);
                if (D_00551AC8 != NULL) {
                    M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32, s32), 0xC)(0xB, m2c_sp, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x1C0));
                }
                func_002E27A8(5, arg0, M2C_FIELD(arg0, s32 *, 0x1C0), 0);
            }
            temp_2_2 = M2C_FIELD(arg0, s64 *, 0x1460);
            if ((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) < (u32) M2C_FIELD(arg0, u32 *, 0x210)) {
                M2C_FIELD(arg0, s64 *, 0x1460) = (s64) (temp_2_2 | (0x8000 << 0x23));
                return;
            }
            if (temp_2_2 & (0x8000 << 0x23)) {
                if (D_00551AC8 != NULL) {
                    M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32, s32), 0xC)(0xAE, m2c_sp, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x1C0));
                }
                M2C_FIELD(arg0, s64 *, 0x1460) = (s64) (M2C_FIELD(arg0, s64 *, 0x1460) & ((((((0xFFFB << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
            }
            temp_5_2 = M2C_FIELD(arg0, s32 *, 0x1BC);
            if (temp_5_2 != -1) {
                M2C_FIELD(arg0, f32 *, 0x1434) = (f32) (func_00361258(D_0055F9D0, temp_5_2) * 100.0f);
                temp_3_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
                var_6_2 = 0;
                if ((temp_3_2 == 4) || (temp_3_2 == 5) || (temp_3_2 == 7)) {
                    var_6_2 = 1;
                }
                if (var_6_2 == 1) {
                    func_0021C230(arg0, 4, var_6_2, M2C_FIELD(arg0, f32 *, 0x1434));
                }
                if (M2C_FIELD(arg0, s32 *, 0x48C) != 0xFFFFFFFF) {
                    temp_f12 = M2C_FIELD(arg0, f32 *, 0x1434);
                    if (temp_f12 == 0.0f) {
                        func_00232878(arg0, temp_f12);
                    } else if (temp_f12 >= 0.0f) {
                        func_00232838(arg0, temp_f12);
                    }
                }
                M2C_FIELD(arg0, s32 *, 0x13A0) = (s32) (M2C_FIELD(arg0, s32 *, 0x13A0) | 0x200);
                goto block_32;
            }
            goto block_34;
        }
block_32:
        temp_5_3 = M2C_FIELD(arg0, s32 *, 0x1BC);
        if (temp_5_3 != -1) {
            temp_17 = M2C_FIELD(arg0, void **, 0x4C);
            temp_17_2 = temp_17 + 0xB0;
            temp_16_3 = arg0 + M2C_FIELD(temp_17, s16 *, 0xB0);
            M2C_FIELD(temp_17_2, M2C_UNK (**)(void *, s32), 4)(temp_16_3, func_00360F30(D_0055F9D0, temp_5_3));
            M2C_FIELD(arg0, s32 *, 0x1E0) = 1;
            return;
        }
block_34:
        func_00229660(arg0, 1);
    }
}
