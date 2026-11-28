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
M2C_UNK func_00101010();                 /* extern */
M2C_UNK func_00178D80(); /* extern */
s32 func_00181698();                                /* extern */
s32 func_001818B0();                                /* extern */
M2C_UNK func_001C6B98();    /* extern */
s32 func_0028DD88();                   /* extern */
M2C_UNK func_00306E30();    /* extern */
M2C_UNK func_00316FD0();                 /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_00551AC8;
extern s32 D_00552068;
extern s8 D_0055F920;
extern void *D_0055F9CC;
extern s32 D_0055F9FC;

void func_00235918(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    s128 sp20;
    f32 sp30;
    void *sp34;
    f32 sp38;
    void *sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    f32 sp4C;
    M2C_UNK32 sp50;
    s32 sp54;
    s32 sp58;                                       /* compiler-managed */
    s128 sp60;
    f32 temp_f20;
    f32 temp_f22;
    s32 *var_20;
    s32 *var_21;
    s32 var_4;
    s32 var_6;
    void **var_22;
    void *temp_19;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_6;
    void *var_2;
    void *var_3;

    if ((func_00181698() != 0) && (arg2 == 0)) {
        var_4 = 0xFFFFFFFF;
        if (arg1 != NULL) {
            var_4 = M2C_FIELD(arg1, s32 *, 4);
        }
        func_00178D80(6, m2c_sp, 1, 0, func_0028DD88(var_4, fparg0 * 100.0f, var_4), 2);
        if (func_001818B0() != 1) {
            goto block_5;
        }
    } else {
block_5:
        temp_4 = M2C_FIELD(arg0, void **, 0x2C);
        temp_19 = M2C_FIELD(arg0, void **, 0x20);
        temp_f20 = (f32) M2C_FIELD(temp_19, u16 *, 0x104);
        temp_f22 = M2C_FIELD(temp_19, f32 *, 0x100);
        if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
            sp60 = M2C_FIELD(temp_4, s128 *, 0x110);
        } else {
            func_00548A68(temp_4, &sp60);
        }
        temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32, M2C_UNK, s128 *, M2C_UNK, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0xE8), M2C_FIELD(arg0, s32 *, 0x34), 0, &sp60, 0, -1, 0, D_0055F9CC, 0x447A0000, 0x3F800000);
        var_6 = 6;
        if ((arg1 != NULL) && (M2C_FIELD(arg1, s32 *, 0) == 1)) {
            var_6 = ((M2C_FIELD(arg1, u8 *, 0x11) ^ D_0055F920) == 0) ? 7 : 6;
        }
        sp58 = 0;
        sp48 = 0;
        sp4C = 0.0f;
        sp50 = 0;
        sp58 = (s64) sp58 | (0x8000 << 0x11) | (0x8000 << 0x12);
        sp54 = 0;
        M2C_FIELD(&sp20, f32 *, 0x10) = -1.0f;
        var_3 = M2C_FIELD(arg0, void **, 0x2C);
        sp34 = NULL;
        sp20 = sp60;
        sp38 = 0.0f;
        sp3C = NULL;
        sp40 = 0;
        sp44 = 0;
        if (var_3 != NULL) {
            var_20 = (s32 *)0x550000;
            var_21 = (s32 *)0x560000;
            var_22 = (void **)0x550000;
            if (M2C_FIELD(var_3, s32 *, 0x1C0) != 0) {
                do {
                    var_3 = M2C_FIELD(var_3, void **, 0x1C0);
                } while (M2C_FIELD(var_3, s32 *, 0x1C0) != 0);
            }
            var_2 = (M2C_FIELD(var_3, s32 *, 0x1A0) == 0) ? NULL : var_3;
        } else {
            var_2 = NULL;
            var_20 = &D_00552068;
            var_21 = &D_0055F9C0;
            var_22 = &D_00551AC8;
        }
        sp34 = var_2;
        sp30 = temp_f22;
        sp38 = temp_f20;
        sp40 = var_6;
        sp3C = arg1;
        if (M2C_FIELD(temp_19, s32 *, 0xEC) == 0x11) {
            sp4C = fparg0;
            sp44 = 0xEA029B0A;
            sp50 = 0x42700000;
            sp48 = 0;
            func_00306E30(D_0055F9FC, &sp20, var_6, &sp20);
        } else {
            sp44 = 0x68035B0A;
            func_00306E30(D_0055F9FC, &sp20, var_6, &sp20);
        }
        func_001C6B98(&sp60, 6, 1);
        if (arg1 != NULL) {
            if (M2C_FIELD(arg1, s32 *, 0) == 1) {
                temp_3_2 = M2C_FIELD(arg1, void **, 0x8F4);
                if (temp_3_2 != NULL) {
                    M2C_FIELD(temp_3_2, u16 *, 2) = (u16) (M2C_FIELD(temp_3_2, u16 *, 2) + 1);
                }
            }
        }
        func_00101010(*var_20, arg0);
        func_00316FD0(*var_21, arg0);
        temp_6 = *var_22;
        if (temp_6 != NULL) {
            M2C_FIELD(temp_6, M2C_UNK (**)(M2C_UNK, void *, void *, s32, s128 *, s32), 0xC)(0x34, m2c_sp, temp_6, M2C_FIELD(arg0, s32 *, 4), &sp60, M2C_FIELD(temp_19, s32 *, 0xEC));
        }
    }
}
