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

s16 func_00296AA0();                             /* extern */
void *func_002997C8();                       /* extern */
void *func_0029F440();              /* extern */
M2C_UNK func_0029F868();                      /* extern */
M2C_UNK func_002A05C0();            /* extern */
M2C_UNK func_002A0890(); /* extern */
s32 func_002A0A10();                             /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920();                         /* extern */
s32 func_002ADFD0();                         /* extern */
M2C_UNK func_002AE440();                 /* extern */
extern M2C_UNK D_005FC4B8;
extern M2C_UNK D_005FC4E0;

void func_002ACF60(void *arg0, void *arg1, u8 arg2, u8 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7) {
    s32 sp0;
    void *sp4;
    s64 spF0;
    s64 spF8;
    s64 sp100;
    s64 sp108;
    s32 temp_16;
    s32 temp_18;
    s32 temp_2_3;
    s32 temp_4;
    s32 var_16;
    s64 *temp_17;
    s64 *var_17;
    u32 var_23;
    u8 temp_17_2;
    u8 temp_2;
    u8 temp_2_4;
    void *temp_16_2;
    void *temp_2_2;
    void *temp_2_5;
    void *temp_5;
    void *var_18;
    void *var_20;
    void *var_21;

    spF0 = arg4;
    spF8 = arg5;
    sp100 = arg6;
    sp108 = arg7;
    temp_16 = func_002A48C8();
    var_20 = func_002997C8(0x100);
    func_002A4920(temp_16);
    if (var_20 == NULL) {
        var_20 = func_0029F440(1, 1);
    } else {
        M2C_FIELD(var_20, s16 *, 0x10) = 1;
        M2C_FIELD(var_20, void **, 8) = (void *) (var_20 + 0x20);
        M2C_FIELD(var_20, s16 *, 0x12) = 2;
        M2C_FIELD(var_20, s32 *, 0) = 0;
        M2C_FIELD(var_20, s32 *, 4) = 0;
        M2C_FIELD(var_20, s32 *, 0x1C) = 0;
    }
    if (var_20 != NULL) {
        M2C_FIELD(var_20, s32 *, 0x14) = 0;
        if (M2C_FIELD(arg1, s32 *, 0x12C) & 0x20) {
            sp0 = 2;
            M2C_FIELD(M2C_FIELD(var_20, void **, 8), s16 *, 0) = func_00296AA0(M2C_FIELD(arg0, u16 *, 0));
            var_21 = M2C_FIELD(var_20, void **, 8) + 2;
        } else {
            temp_16_2 = M2C_FIELD(var_20, void **, 8);
            sp0 = 4;
            M2C_FIELD(temp_16_2, s16 *, 0) = 0xFF;
            M2C_FIELD(temp_16_2, s8 *, 1) = 3;
            var_21 = temp_16_2 + 4;
            temp_2 = func_00296AA0(M2C_FIELD(arg0, u16 *, 0));
            M2C_FIELD(temp_16_2, u8 *, 2) = temp_2;
            M2C_FIELD(temp_16_2, s8 *, 3) = (s8) (temp_2 >> 8);
        }
        M2C_FIELD(var_21, u8 *, 0) = arg2;
        temp_2_2 = var_21 + 4;
        M2C_FIELD(var_21, u8 *, 1) = arg3;
        sp4 = temp_2_2;
        var_18 = temp_2_2;
        var_16 = M2C_FIELD(&spF8, s32 *, -8);
        var_23 = 0;
        if (var_16 != 0) {
            var_17 = &spF8 + 8;
loop_9:
            var_23 += var_16;
            if ((u32) (0xDC - sp0) >= var_23) {
                temp_5 = var_18;
                var_18 += var_16;
                func_002A05C0(M2C_FIELD(var_17, s32 *, -8), temp_5, var_16);
                temp_17 = var_17 + 8;
                var_16 = M2C_FIELD(temp_17, s32 *, -8);
                var_17 = temp_17 + 8;
                if (var_16 == 0) {
                    goto block_11;
                }
                goto loop_9;
            }
            func_0029F868(var_20);
        } else {
block_11:
            temp_4 = var_23 + 4;
            temp_2_3 = sp0 + temp_4;
            M2C_FIELD(var_20, s32 *, 0x18) = temp_2_3;
            M2C_FIELD(var_20, s32 *, 0xC) = temp_2_3;
            temp_2_4 = func_00296AA0(temp_4 & 0xFFFF);
            M2C_FIELD(var_21, u8 *, 2) = temp_2_4;
            M2C_FIELD(var_21, u8 *, 3) = (u8) (temp_2_4 >> 8);
            temp_18 = func_002ADFD0(M2C_FIELD(arg0, u16 *, 0), M2C_FIELD(var_21, u8 *, 0));
            temp_17_2 = M2C_FIELD(var_21, u8 *, 1);
            func_002A0890(7, &D_005FC4B8, arg1 + 0x14, M2C_FIELD(arg0, s32 *, 4), temp_18, temp_17_2, func_002A0A10((((s64) M2C_FIELD(var_21, u8 *, 3) << 8) | M2C_FIELD(var_21, u8 *, 2)) & 0xFFFF));
            if (var_23 != 0) {
                func_002AE440(sp4, var_23 & 0xFFFF);
            }
            func_002A0890(7, &D_005FC4E0);
            if (M2C_FIELD(arg1, s32 *, 0x11C) < M2C_FIELD(arg1, s32 *, 0x120)) {
                M2C_FIELD(var_20, s32 *, 4) = 0;
                temp_2_5 = M2C_FIELD(arg1, void **, 0x118);
                if (temp_2_5 != NULL) {
                    M2C_FIELD(temp_2_5, void **, 4) = var_20;
                } else {
                    M2C_FIELD(arg1, void **, 0x114) = var_20;
                }
                M2C_FIELD(arg1, void **, 0x118) = var_20;
                M2C_FIELD(arg1, s32 *, 0x11C) = (s32) (M2C_FIELD(arg1, s32 *, 0x11C) + 1);
            } else {
                M2C_FIELD(arg1, s32 *, 0x110) = (s32) (M2C_FIELD(arg1, s32 *, 0x110) + 1);
                M2C_FIELD(arg1, s32 *, 0xEC) = (s32) (M2C_FIELD(arg1, s32 *, 0xEC) + 1);
                func_0029F868(var_20);
                M2C_FIELD(arg1, s64 *, 0x70) = (s64) (M2C_FIELD(arg1, s64 *, 0x70) + 1);
            }
            if (!(M2C_FIELD(arg1, u16 *, 0x30) & 0x400)) {
                M2C_FIELD(arg1, M2C_UNK (**)(void *), 0xC8)(arg1);
            }
            M2C_FIELD(arg1, s64 *, 0x88) = (s64) (M2C_FIELD(arg1, s64 *, 0x88) + (M2C_FIELD(var_20, s32 *, 0x18) + 3));
        }
    }
}
