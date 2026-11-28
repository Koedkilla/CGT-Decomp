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
M2C_UNK func_002A05C0();           /* extern */
M2C_UNK func_002A0960();                   /* extern */
u32 func_002B53E0();                          /* extern */
M2C_UNK func_002B5478();                  /* extern */
s32 func_002B5538();         /* extern */
M2C_UNK func_004CC238();              /* extern */
extern M2C_UNK D_005FDC40;

s32 func_002B5FF8(s32 arg0, u32 arg1, void *arg2, void *arg3) {
    s32 sp10;
    s32 sp20;
    s8 sp30;
    s8 sp31;
    s32 sp34;
    s32 sp40;
    s32 sp50;
    s32 sp60;
    s32 sp70;
    s32 sp80;
    s32 sp90;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 var_2;
    s32 var_5;
    u32 temp_2;
    u32 temp_2_3;
    u8 temp_2_2;
    u8 temp_3;
    u8 temp_4;
    void *var_16;

    if ((arg2 == NULL) || (arg3 == NULL)) {
        func_002A0960(&D_005FDC40);
    }
    temp_2 = (0x8118 << 0x10) | 0x691E;
    if (arg1 != temp_2) {
        if (temp_2 >= arg1) {
            if (arg1 != ((0x8118 << 0x10) | 0x691C)) {
                return 0x5F;
            }
            goto block_9;
        }
        var_2 = 0x5F;
        if (arg1 == ((0xC118 << 0x10) | 0x691D)) {
            if (M2C_FIELD(arg2, s32 *, 0x10) & 0x8000) {
                goto block_9;
            }
            goto block_16;
        }
        /* Duplicate return node #50. Try simplifying control flow for better match */
        return var_2;
    }
block_9:
    temp_4 = M2C_FIELD(arg2, u8 *, 0x19);
    var_2 = 0x16;
    if (temp_4 == 2) {
        var_2 = 0x16;
        if ((M2C_FIELD(arg2, u8 *, 0x18) == 0x10) && ((temp_2_2 = M2C_FIELD((arg2 + 0x98), u8 *, 1), (temp_2_2 == 0)) || (var_2 = 0x16, (temp_2_2 == temp_4)))) {
            temp_3 = M2C_FIELD(arg2, u8 *, 0x98);
            if ((temp_3 != 0) && (temp_3 != 0x10)) {
                goto block_15;
            }
block_16:
            var_2 = 0x16;
            if ((u32) M2C_FIELD(arg2, u32 *, 0x14) < 0x21U) {
                temp_2_3 = (0x8118 << 0x10) | 0x691E;
                if (arg1 != temp_2_3) {
                    if (temp_2_3 >= arg1) {
                        if (arg1 != ((0x8118 << 0x10) | 0x691C)) {
                            return 0x5F;
                        }
                        var_2 = 0x16;
                        if (!(M2C_FIELD(arg2, s32 *, 0x10) & 0x8000)) {
                            func_004CC238(m2c_sp, 0x40);
                            func_002A05C0(arg2, m2c_sp, 0x10U);
                            func_002A05C0(arg2 + 0x18, &sp10, M2C_FIELD(arg2, u8 *, 0x18));
                            if (M2C_FIELD(arg2, u8 *, 0x99) != 0) {
                                func_002A05C0(arg2 + 0x98, &sp20, M2C_FIELD(arg2, u8 *, 0x98));
                            }
                            sp31 = 2;
                            sp30 = 0x10;
                            func_002B5478(&sp34, M2C_FIELD(arg2, u32 *, 0x14));
                            return func_002B5538();
                        }
                        /* Duplicate return node #50. Try simplifying control flow for better match */
                        return var_2;
                    }
                    if (arg1 != ((0xC118 << 0x10) | 0x691D)) {
                        return 0x5F;
                    }
                    goto block_27;
                }
block_27:
                func_004CC238(&sp40, 4);
                if (M2C_FIELD(arg2, s32 *, 0x10) & 0x8000) {
                    func_002B5478(&sp40, M2C_FIELD(arg2, u32 *, 0x14));
                    temp_2_4 = M2C_UNALIGNED32(M2C_FIELD((arg2 + 0x18), M2C_UNK *, 4));
                    temp_2_5 = temp_2_4 & sp40;
                    sp60 = temp_2_5;
                    if (temp_2_5 == temp_2_4) {
                        var_5 = 1;
                        goto block_33;
                    }
block_15:
                    return 0x16;
                }
                if (arg1 == ((0xC118 << 0x10) | 0x691D)) {
                    var_5 = 0;
                } else {
                    func_002B5478(&sp40, 0x20U);
                    var_5 = 1;
                    sp60 = M2C_UNALIGNED32(M2C_FIELD(arg2, M2C_UNK *, 0x1C));
                }
block_33:
                var_16 = M2C_FIELD(arg3, void **, 0xC);
loop_36:
                if (var_16 != NULL) {
                    if ((M2C_FIELD(M2C_FIELD(var_16, void **, 0), u8 *, 1) == 0x18) && ((var_5 == 0) || (temp_2_6 = M2C_UNALIGNED32(M2C_FIELD(var_16, M2C_UNK *, 4)) & sp40, sp50 = temp_2_6, (temp_2_6 == sp60)))) {
                        if (arg1 == ((0xC118 << 0x10) | 0x691D)) {
                            func_002A05C0(var_16 + 0x5C, arg2 + 0x18, M2C_FIELD(var_16, u8 *, 0x5C));
                            if (M2C_FIELD(arg3, u16 *, 0x30) & 0x10) {
                                func_002A05C0(var_16 + 0x6C, arg2 + 0x98, M2C_FIELD(var_16, u8 *, 0x6C));
                            } else {
                                func_004CC238(arg2 + 0x98, 0x80);
                            }
                            M2C_FIELD(arg2, u32 *, 0x14) = func_002B53E0(var_16 + 0x80);
                            M2C_FIELD(arg2, s32 *, 0x10) = 0;
                            return 0;
                        }
                        func_004CC238(&sp70, 0x40);
                        func_002A05C0(arg2, &sp70, 0x10U);
                        func_002A05C0(var_16 + 0x5C, &sp80, M2C_FIELD(var_16, u8 *, 0x5C));
                        if (M2C_FIELD(arg3, u16 *, 0x30) & 0x10) {
                            func_002A05C0(var_16 + 0x6C, &sp90, M2C_FIELD(var_16, u8 *, 0x6C));
                        }
                        func_002A05C0(var_16 + 0x7C, &sp90, M2C_FIELD(var_16, u8 *, 0x7C));
                        var_2 = func_002B5538(arg0, (0x8020 << 0x10) | 0x6919, &sp70, arg3);
                        /* Duplicate return node #50. Try simplifying control flow for better match */
                        return var_2;
                    }
                    var_16 = M2C_FIELD(var_16, void **, 0x10);
                    goto loop_36;
                }
                return 0x7D;
            }
            /* Duplicate return node #50. Try simplifying control flow for better match */
            return var_2;
        }
    }
    return var_2;
}
