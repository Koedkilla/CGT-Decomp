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

void *func_002997C8();                           /* extern */
M2C_UNK func_00299800();                      /* extern */
M2C_UNK func_0029D7E0(); /* extern */
M2C_UNK func_0029D8B0();                      /* extern */
M2C_UNK func_002A06C0();      /* extern */
M2C_UNK func_002A0890(); /* extern */
void *func_002C9518();                      /* extern */
void *func_002C9570();           /* extern */
void *func_002C9660();                              /* extern */
M2C_UNK func_002CAB08();                      /* extern */
s32 func_002CAB60();                 /* extern */
M2C_UNK func_004C7374();    /* extern */
extern M2C_UNK D_0055EDD8;
extern M2C_UNK D_005FE320;
extern M2C_UNK D_005FE3B8;
extern M2C_UNK D_005FE3D8;
extern M2C_UNK D_005FE408;
extern M2C_UNK D_005FE458;
extern M2C_UNK D_005FE480;
extern M2C_UNK D_005FE4B8;
extern M2C_UNK D_005FE4D8;
extern M2C_UNK D_005FE4F8;
extern M2C_UNK D_005FE528;
extern M2C_UNK func_002CA7F0;

void func_002C97B0(void *arg0, u64 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    u32 sp4;
    M2C_UNK *sp8;
    u32 spC;
    M2C_UNK (*temp_6_3)(void *, M2C_UNK, M2C_UNK);
    M2C_UNK *temp_16_5;
    M2C_UNK *var_16;
    M2C_UNK *var_30;
    M2C_UNK *var_6;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_6_2;
    s32 var_21;
    s32 var_2;
    u32 temp_17;
    u32 temp_23;
    u32 temp_2_4;
    u32 temp_3;
    u32 temp_4;
    u32 temp_4_2;
    u32 var_18;
    u64 temp_18;
    u8 temp_20;
    u8 temp_6;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_6;
    void *temp_2_3;
    void *temp_4_3;
    void *var_17;
    void *var_19;

    var_30 = NULL;
    var_21 = 0;
    sp0 = arg3;
    sp4 = 0;
    sp8 = NULL;
    spC = 0;
    if (arg1 < 7U) {
        func_002A0890(6, &D_005FE3B8, (u64) (arg1 << 0x20) >> 0x20);
        return;
    }
    temp_6 = M2C_FIELD(arg0, u8 *, 0);
    temp_16 = arg0 + 1;
    if (temp_6 != 0x11) {
        func_002A0890(6, &D_005FE3D8, (u64) temp_6);
        return;
    }
    temp_20 = M2C_FIELD(arg0, u8 *, 1);
    temp_18 = arg1 - 6;
    temp_16_2 = temp_16 + 1;
    temp_16_3 = temp_16_2 + 2;
    temp_23 = M2C_FIELD(temp_16_2, u8 *, 1) | (M2C_FIELD(temp_16, u8 *, 1) << 8);
    temp_4 = M2C_FIELD(temp_16_3, u8 *, 1) | (M2C_FIELD(temp_16_2, u8 *, 2) << 8);
    var_16 = temp_16_3 + 2;
    if (temp_18 < temp_4) {
        func_002A0890(6, &D_005FE408, (u64) (temp_18 << 0x20) >> 0x20, temp_4);
        return;
    }
    var_18 = temp_4;
    var_19 = NULL;
    if (var_18 >= 5U) {
loop_11:
        temp_16_4 = var_16 + 2;
        temp_6_2 = M2C_FIELD(var_16, u8 *, 1) | (M2C_FIELD(var_16, u8 *, 0) << 8);
        temp_17 = M2C_FIELD(temp_16_4, u8 *, 1) | (M2C_FIELD(var_16, u8 *, 2) << 8);
        temp_16_5 = temp_16_4 + 2;
        if (var_18 >= temp_17) {
            switch (temp_6_2) {                     /* switch 1; irregular */
            case 0x0:                               /* switch 1 */
                var_18 = 0;
                break;
            case 0x203:                             /* switch 1 */
                var_21 = 0x203;
                break;
            case 0x103:                             /* switch 1 */
                if (var_19 == NULL) {
                    var_19 = func_002C9570(temp_16_5, temp_17, arg2);
                }
                break;
            case 0x104:                             /* switch 1 */
                if (var_30 == NULL) {
                    var_30 = temp_16_5;
                    spC = temp_17;
                }
                break;
            case 0x201:                             /* switch 1 */
                var_21 = 0x201;
                break;
            case 0x202:                             /* switch 1 */
                var_21 = 0x202;
                break;
            }
            if (var_21 != 0) {
                var_2 = var_18 - 4;
                if (M2C_FIELD(temp_16_4, u8 *, 2) != 0x30) {
                    sp8 = temp_16_5;
                    sp4 = temp_17;
                    goto block_38;
                }
            } else {
block_38:
                var_2 = var_18 - 4;
            }
            var_18 = var_2 - temp_17;
            var_16 = (temp_17 != 0) ? (temp_16_5 + temp_17) : temp_16_5;
            if (var_18 < 5U) {
                goto block_40;
            }
            goto loop_11;
        }
        func_002A0890(6, &D_005FE458, (u64) temp_6_2, temp_17);
    } else {
block_40:
        if ((var_19 != NULL) || (var_19 = func_002C9518(temp_23, arg2), (var_19 != NULL)) || (var_19 = func_002C9660(), (var_19 != NULL))) {
            if (var_21 != 0) {
                M2C_FIELD(var_19, s32 *, 0x4E88) = var_21;
                if (temp_20 != 7) {
                    var_17 = var_19 + 0x4E8C;
                    if (temp_20 != 0x65) {

                    } else {
                        temp_2 = M2C_FIELD(var_19, s32 *, 0x4E84);
                        M2C_FIELD(var_19, s32 *, 0x4E84) = (s32) ((temp_2 >= 4) ? temp_2 : 4);
                        goto block_49;
                    }
                } else {
                    temp_2_2 = M2C_FIELD(var_19, s32 *, 0x4E84);
                    M2C_FIELD(var_19, s32 *, 0x4E84) = (s32) (((u32) temp_2_2 <= 1U) ? 2 : temp_2_2);
block_49:
                    var_17 = var_19 + 0x4E8C;
                }
                func_004C7374(var_17, 0, 0x100);
                if (sp8 != NULL) {
                    func_002A06C0(var_17, var_16, ((s32) sp4 < 0x101) ? sp4 : 0x100U);
                }
            }
        }
        switch (temp_20) {                          /* switch 2; irregular */
        case 0x7:                                   /* switch 2 */
            if (var_19 != NULL) {
                if (M2C_FIELD(var_19, s32 *, 0x4E3C) != 1) {
                    func_002A0890(7, &D_005FE4B8, (u64) (var_19 + 0x14));
                    return;
                }
                if (var_30 != NULL) {
                    temp_2_3 = func_002997C8(spC);
                    M2C_FIELD(var_19, void **, 0x4E50) = temp_2_3;
                    if (temp_2_3 != NULL) {
                        M2C_FIELD(var_19, u32 *, 0x4E54) = spC;
                        func_002A06C0(temp_2_3, var_30, spC);
                        goto block_72;
                    }
                } else {
block_72:
                    temp_16_6 = var_19 + 0x4E58;
                    func_002A06C0(var_19 + 0x4E40, sp0 + 6, 6U);
                    func_0029D8B0(temp_16_6);
                    temp_2_4 = M2C_FIELD(var_19, u32 *, 0x4E84);
                    M2C_FIELD(var_19, s32 *, 0x4E3C) = 2;
                    M2C_FIELD(var_19, s32 *, 0x4E7C) = 0;
                    M2C_FIELD(var_19, u32 *, 0x4E84) = (u32) ((temp_2_4 <= 2U) ? 3U : temp_2_4);
                    if (func_002CAB60(var_19, 3) == 0) {
                        func_0029D7E0(temp_16_6, 0x14, &func_002CA7F0, var_19);
                    } else {
                        func_002CAB08(var_19);
                    }
                }
            case 0x19:                              /* switch 2 */
            case 0x9:                               /* switch 2 */
                return;
            }
            func_002A0890(6, &D_005FE480);
            return;
        case 0x65:                                  /* switch 2 */
            if (var_19 != NULL) {
                M2C_FIELD(var_19, s16 *, 0x4E46) = (s16) temp_23;
                func_0029D8B0(var_19 + 0x4E58);
                func_002A0890(6, &D_005FE4D8, (u64) (var_19 + 0x14), temp_23);
                temp_3 = M2C_FIELD(var_19, u32 *, 0x4E84);
                temp_6_3 = M2C_FIELD(var_19, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x4E10);
                M2C_FIELD(var_19, s32 *, 0x4E3C) = 3;
                M2C_FIELD(var_19, u32 *, 0x4E84) = (u32) ((temp_3 <= 4U) ? 5U : temp_3);
                temp_6_3(var_19, 3, temp_6_3);
            }
            break;
        case 0xA7:                                  /* switch 2 */
            if (var_19 != NULL) {
                func_0029D8B0(var_19 + 0x4E58);
                func_002A0890(6, &D_005FE4F8, (u64) (var_19 + 0x14), temp_23);
                temp_4_2 = M2C_FIELD(var_19, u32 *, 0x4E84);
                M2C_FIELD(var_19, s32 *, 0x4E3C) = 0;
                M2C_FIELD(var_19, u32 *, 0x4E84) = (u32) (((s32) temp_4_2 >= 6) ? temp_4_2 : 6U);
                func_002A06C0(var_19 + 0x4E40, &D_0055EDD8, 6U);
                temp_4_3 = M2C_FIELD(var_19, void **, 0x4E50);
                if (temp_4_3 != NULL) {
                    func_00299800(temp_4_3);
                    M2C_FIELD(var_19, void **, 0x4E50) = NULL;
                }
                M2C_FIELD(var_19, u32 *, 0x4E54) = 0U;
                M2C_FIELD(var_19, s16 *, 0x4E46) = 0;
                M2C_FIELD(var_19, M2C_UNK (**)(void *), 0x4E14)(var_19);
            }
            break;
        default:                                    /* switch 2 */
            if (var_19 != NULL) {
                var_6 = var_19 + 0x14;
            } else {
                var_6 = &D_005FE320;
            }
            func_002A0890(6, &D_005FE528, (u64) var_6, (u32) temp_20, temp_23);
            break;
        }
    }
}
