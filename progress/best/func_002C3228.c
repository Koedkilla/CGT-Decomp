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

u8 func_00296AA0();                              /* extern */
void *func_002997C8();                       /* extern */
s32 func_0029DFD0();                        /* extern */
void *func_0029F440();              /* extern */
M2C_UNK func_0029F4C0();                     /* extern */
M2C_UNK func_0029F768();                      /* extern */
M2C_UNK func_0029F868();            /* extern */
M2C_UNK func_002A0438();  /* extern */
M2C_UNK func_002A05C0();             /* extern */
s32 func_002A48C8();                  /* extern */
M2C_UNK func_002A4920();                         /* extern */
s32 func_002BAB50(); /* extern */
u64 func_002CC818();                     /* extern */
M2C_UNK func_004CC238();               /* extern */
extern s32 D_0055CE88;
extern u8 D_0055E018;
extern s32 D_0055E2D8;

s32 func_002C3228(void *arg0, s64 arg1, s64 arg2, u8 *arg3, s32 arg4, s32 arg5, u32 arg6) {
    M2C_UNK sp0;
    s32 sp10;
    s32 sp14;
    u32 sp18;
    s32 sp1C;
    u32 sp20;
    M2C_UNK var_7;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_16_5;
    s32 temp_22;
    s32 temp_4_5;
    s32 var_19;
    s32 var_19_3;
    s32 var_2;
    s64 temp_17;
    s64 temp_3;
    s64 temp_4;
    s64 var_18;
    s64 var_5;
    s64 var_6;
    u16 temp_5_2;
    u32 temp_4_6;
    u32 var_19_2;
    u32 var_6_2;
    u64 temp_2_5;
    u64 temp_2_9;
    u64 temp_3_2;
    u64 var_5_2;
    u8 *temp_4_3;
    u8 *temp_5;
    u8 *var_20;
    u8 *var_21;
    u8 temp_2_6;
    u8 temp_2_7;
    u8 temp_2_8;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3_3;
    void *temp_4_2;
    void *temp_4_4;
    void *var_17;
    void *var_6_3;

    var_5 = arg1;
    var_6 = arg2;
    var_20 = NULL;
    var_18 = var_6;
    temp_17 = var_5;
    sp10 = arg4;
    sp14 = arg5;
    sp18 = arg6;
    sp1C = 0;
    if ((arg0 != NULL) && !(arg6 & 4)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x30);
        if (temp_2 != NULL) {
            temp_2_2 = M2C_FIELD(temp_2, void **, 0x1C);
            var_6 = M2C_FIELD(temp_2_2, s64 *, 0x58);
            var_5 = M2C_FIELD(temp_2_2, s64 *, 0x48);
            temp_4 = (s64) ((M2C_FIELD(temp_2_2, s64 *, 0x50) - var_5) << 0x20) >> 0x20;
            temp_3 = (s64) ((M2C_FIELD(temp_2_2, s64 *, 0x60) - var_6) << 0x20) >> 0x20;
            sp1C = (s32) ((temp_4 >= temp_3) ? temp_3 : temp_4);
        }
    }
    var_21 = NULL;
    if (var_18 == 0) {
        var_2 = 0x16;
        if (temp_17 != 0) {
            if (((u8) *M2C_FIELD(temp_17, u8 **, 8) >> 4) != 4) {
                return 0x6A;
            }
            temp_16 = func_002A48C8((u8 *)4, (u16) var_5, (u32) var_6);
            var_18 = func_002997C8(0x100);
            func_002A4920(temp_16);
            if (var_18 == 0) {
                var_18 = func_0029F440(1, 2);
            } else {
                M2C_FIELD(var_18, s16 *, 0x10) = 2;
                M2C_FIELD(var_18, s32 *, 8) = (s32) (var_18 + 0x20);
                M2C_FIELD(var_18, s32 *, 0) = 0;
                M2C_FIELD(var_18, s32 *, 4) = 0;
                M2C_FIELD(var_18, s16 *, 0x12) = 2;
                M2C_FIELD(var_18, s32 *, 0x1C) = 0;
            }
            var_2 = 0x69;
            if (var_18 != 0) {
                temp_16_2 = func_002A48C8();
                temp_2_3 = func_002997C8(0x800);
                M2C_FIELD(var_18, void **, 0x20) = temp_2_3;
                if (temp_2_3 == NULL) {
                    func_0029F4C0(1);
                    M2C_FIELD(var_18, void **, 0x20) = func_002997C8(0x800);
                }
                func_002A4920(temp_16_2);
                temp_4_2 = M2C_FIELD(var_18, void **, 0x20);
                if (temp_4_2 != NULL) {
                    M2C_FIELD(var_18, void **, 8) = temp_4_2;
                    M2C_FIELD(var_18, s32 *, 0x2C) = 0x800;
                    M2C_FIELD(var_18, u16 *, 0x12) = (u16) (M2C_FIELD(var_18, u16 *, 0x12) | 9);
                    M2C_FIELD(var_18, s32 *, 0x24) = 0;
                    M2C_FIELD(var_18, s32 *, 0x28) = 0;
                    M2C_FIELD(var_18, s32 *, 0x38) = (s32) var_18;
                    M2C_FIELD(var_18, s32 *, 0x34) = (s32) var_18;
                }
                if (!(M2C_FIELD(var_18, u16 *, 0x12) & 1)) {
                    func_0029F768((void *) var_18);
                    var_18 = 0;
                }
                if (var_18 != 0) {
                    temp_5 = M2C_FIELD(var_18, u8 **, 8) + D_0055CE88;
                    M2C_FIELD(var_18, u8 **, 8) = temp_5;
                    var_19 = D_0055E2D8 != 0;
                    func_002A05C0(M2C_FIELD(temp_17, u8 **, 8), temp_5, M2C_FIELD(temp_17, s32 *, 0xC));
                    var_5_2 = 0x10;
                    if (2 != 0) {
                        var_21 = M2C_FIELD(var_18, u8 **, 8);
                        var_20 = var_21 + 0x14;
                    }
                    sp20 = 0;
                    sp18 = 0x10;
                    goto block_53;
                }
                goto block_48;
            }
            /* Duplicate return node #66. Try simplifying control flow for better match */
            return var_2;
        }
        /* Duplicate return node #66. Try simplifying control flow for better match */
        return var_2;
    }
    temp_5_2 = M2C_FIELD(var_18, u16 *, 0x12);
    if (temp_5_2 & 2) {
        temp_4_3 = M2C_FIELD(var_18, u8 **, 8);
        if (((u8) *temp_4_3 >> 4) != 4) {
            func_0029F868((void *) var_18, temp_5_2, sp18);
            return 0x6A;
        }
        var_21 = temp_4_3;
        var_6_2 = sp18 & 2;
        sp20 = var_6_2;
        if ((var_6_2 == 0) || (var_6_2 = ((u8) M2C_FIELD(arg3, u8 *, 0xC) >> 4) * 4, var_19_2 = var_6_2, ((var_6_2 < 0x14U) != 0))) {
            var_19_2 = 0x14;
        }
        temp_22 = var_19_2 + 0x14;
        if ((temp_22 < M2C_FIELD(var_18, s32 *, 0xC)) && !(temp_5_2 & 1) && ((temp_4_3 + 0x14) == arg3)) {
            M2C_FIELD(var_18, s32 *, 0xC) = temp_22;
            func_0029F868(M2C_FIELD(var_18, void **, 0), temp_5_2, var_6_2);
            M2C_FIELD(var_18, void **, 0) = NULL;
            goto block_50;
        }
        temp_16_3 = func_002A48C8(temp_4_3, temp_5_2, var_6_2);
        var_17 = func_002997C8(0x100);
        func_002A4920(temp_16_3);
        if (var_17 == NULL) {
            var_17 = func_0029F440(1, 2);
        } else {
            M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x20);
            M2C_FIELD(var_17, s16 *, 0x12) = 2;
            M2C_FIELD(var_17, s16 *, 0x10) = 2;
            M2C_FIELD(var_17, s32 *, 0) = 0;
            M2C_FIELD(var_17, s32 *, 4) = 0;
            M2C_FIELD(var_17, s32 *, 0x1C) = 0;
        }
        if (var_17 != NULL) {
            if ((u32) (D_0055CE88 + 0x14 + var_19_2) >= 0xE1U) {
                temp_16_4 = func_002A48C8();
                temp_2_4 = func_002997C8(0x800);
                M2C_FIELD(var_17, void **, 0x20) = temp_2_4;
                if (temp_2_4 == NULL) {
                    func_0029F4C0(1);
                    M2C_FIELD(var_17, void **, 0x20) = func_002997C8(0x800);
                }
                func_002A4920(temp_16_4);
                temp_4_4 = M2C_FIELD(var_17, void **, 0x20);
                if (temp_4_4 != NULL) {
                    M2C_FIELD(var_17, void **, 8) = temp_4_4;
                    M2C_FIELD(var_17, s32 *, 0x2C) = 0x800;
                    M2C_FIELD(var_17, u16 *, 0x12) = (u16) (M2C_FIELD(var_17, u16 *, 0x12) | 9);
                    M2C_FIELD(var_17, s32 *, 0x24) = 0;
                    M2C_FIELD(var_17, s32 *, 0x28) = 0;
                    M2C_FIELD(var_17, void **, 0x38) = var_17;
                    M2C_FIELD(var_17, void **, 0x34) = var_17;
                }
                if (!(M2C_FIELD(var_17, u16 *, 0x12) & 1)) {
                    func_0029F868(var_17);
                    var_17 = NULL;
                }
            }
            if (var_17 == NULL) {
                goto block_47;
            }
            M2C_FIELD(var_17, s32 *, 0xC) = temp_22;
            M2C_FIELD(var_17, s32 *, 8) = (s32) (M2C_FIELD(var_17, s32 *, 8) + D_0055CE88);
            func_002A0438(var_17, 0, 0x14U, M2C_FIELD(var_18, u8 **, 8));
            func_002A0438(var_17, 0x14, var_19_2, arg3);
            func_0029F868((void *) var_18);
            var_18 = (s64) var_17;
block_50:
            if (2 != 0) {
                var_21 = M2C_FIELD(var_18, u8 **, 8);
                M2C_FIELD(var_21, s8 *, 9) = 6;
                var_20 = var_21 + 0x14;
                sp0 = M2C_UNALIGNED32(M2C_FIELD(var_21, M2C_UNK *, 0x10));
                M2C_FIELD(var_21, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(var_21, M2C_UNK *, 0xC));
                M2C_FIELD(var_21, M2C_UNK *, 0xC) = M2C_UNALIGNED32(sp0);
                M2C_FIELD(var_21, s8 *, 9) = 6;
            }
            var_19 = 0;
            temp_3_2 = (((s64) M2C_FIELD(var_20, u8 *, 3) << 8) | M2C_FIELD(var_20, u8 *, 2)) & 0xFFFF;
            temp_2_5 = (((s64) M2C_FIELD(var_20, u8 *, 1) << 8) | M2C_FIELD(var_20, u8 *, 0)) & 0xFFFF;
            var_5_2 = temp_2_5 >> 8;
            M2C_FIELD(var_20, u8 *, 1) = (u8) (temp_3_2 >> 8);
            M2C_FIELD(var_20, u8 *, 3) = (u8) var_5_2;
            M2C_FIELD(var_20, u8 *, 2) = (u8) temp_2_5;
            M2C_FIELD(var_20, u8 *, 0) = (u8) temp_3_2;
block_53:
            M2C_FIELD(var_20, M2C_UNK *, 4) = M2C_UNALIGNED32(func_0029DFD0(sp14, var_5_2));
            M2C_FIELD(var_20, M2C_UNK *, 8) = M2C_UNALIGNED32(func_0029DFD0(sp10));
            temp_2_6 = M2C_FIELD(var_20, u8 *, 0xC) & 0xF0;
            M2C_FIELD(var_20, u8 *, 0xC) = temp_2_6;
            if (sp20 == 0) {
                if (arg0 != NULL) {
                    sp1C = sp1C >> M2C_FIELD(arg0, u8 *, 0xB5);
                }
                var_19_3 = var_19 + 0x14;
                temp_4_5 = (sp1C > 0xFFFF) ? 0xFFFF : sp1C;
                sp1C = temp_4_5;
                temp_2_7 = func_00296AA0(temp_4_5 & 0xFFFF);
                temp_4_6 = temp_2_7 >> 8;
                M2C_FIELD(var_20, u8 *, 0xC) = 0x50U;
                M2C_FIELD(var_20, s8 *, 0xF) = (s8) temp_4_6;
                M2C_FIELD(var_20, u8 *, 0xE) = temp_2_7;
            } else {
                var_19_3 = var_19 + (temp_2_6 >> 2);
            }
            temp_16_5 = var_19_3 + 0x14;
            M2C_FIELD(var_18, s32 *, 0x14) = 0;
            M2C_FIELD(var_18, s32 *, 0xC) = temp_16_5;
            M2C_FIELD(var_18, s32 *, 0x18) = temp_16_5;
            M2C_FIELD(var_20, s8 *, 0x12) = 0;
            M2C_FIELD(var_20, s8 *, 0xD) = (s8) sp18;
            M2C_FIELD(var_20, s8 *, 0x13) = 0;
            if (2 == 2) {
                func_004CC238(var_21, 9);
                temp_2_8 = func_00296AA0(var_19_3 & 0xFFFF);
                M2C_FIELD(var_21, u8 *, 0xA) = temp_2_8;
                M2C_FIELD(var_21, s8 *, 0xB) = (s8) (temp_2_8 >> 8);
                M2C_FIELD(var_20, s8 *, 0x10) = 0;
                M2C_FIELD(var_20, s8 *, 0x11) = 0;
                temp_2_9 = func_002CC818((void *) var_18, temp_16_5);
                M2C_FIELD(var_20, s8 *, 0x10) = (s8) temp_2_9;
                M2C_FIELD(var_20, s8 *, 0x11) = (s8) (temp_2_9 >> 8);
                M2C_FIELD(var_21, s8 *, 3) = (s8) ((u64) temp_16_5 >> 8);
                M2C_FIELD(var_21, s8 *, 2) = (s8) temp_16_5;
                M2C_FIELD(var_21, u8 *, 8) = (u8) D_0055E018;
            }
            var_6_3 = NULL;
            if (arg0 != NULL) {
                temp_3_3 = M2C_FIELD(arg0, void **, 0x30);
                var_6_3 = (temp_3_3 != NULL) ? (temp_3_3 + 0x20) : NULL;
            }
            var_2 = 0x6A;
            if (2 == 2) {
                var_7 = 0;
                if (arg0 != NULL) {
                    var_7 = (M2C_FIELD(arg0, s32 *, 0xC8) == 0) ? 0 : 0x400;
                }
                var_2 = func_002BAB50((void *) var_18, 0, var_6_3, var_7, 0);
            }
            return var_2;
        }
block_47:
        func_0029F868((void *) var_18);
block_48:
        return 0x69;
    }
    func_0029F868((void *) var_18, temp_5_2, (u32) var_6);
    return 0x16;
}
