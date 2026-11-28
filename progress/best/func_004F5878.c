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

M2C_UNK func_002A06C0();  /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920();                         /* extern */
M2C_UNK func_002B4E60();              /* extern */
s32 func_002D0810();                  /* extern */
s32 func_002D0988();                  /* extern */
M2C_UNK func_004D5300();                         /* extern */
M2C_UNK func_004D5320();                         /* extern */
M2C_UNK func_004F56A0();                      /* extern */
M2C_UNK func_004F56B0();                      /* extern */
M2C_UNK func_004F5838();                      /* extern */
s32 func_004F5F90();     /* extern */
M2C_UNK func_004F8198(); /* extern */

s32 func_004F5878(void *arg0, u32 arg1, void *arg2) {
    s32 temp_21;
    s32 var_20;
    s32 var_2;
    u16 temp_4_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u8 temp_3;
    void *temp_17;
    void *temp_2_4;
    void *temp_4;
    void *temp_7;

    var_20 = 0;
    temp_17 = M2C_FIELD(arg0, void **, 0);
    temp_21 = func_002A48C8();
    temp_2 = (0x8020 << 0x10) | 0x6932;
    if (arg1 != temp_2) {
        if (temp_2 >= arg1) {
            temp_2_2 = (0x8020 << 0x10) | 0x6910;
            if (arg1 != temp_2_2) {
                if (temp_2_2 >= arg1) {
                    if (arg1 == ((0x8020 << 0x10) | 0x690C)) {
                        M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) | 1);
                        func_004D5320(M2C_FIELD(temp_17, s32 *, 0x2E8C));
                        func_004F8198(temp_17 + 0x2648, 1, 0, 0, 0, 0, 0, 0, 0);
                        func_004D5300(M2C_FIELD(temp_17, s32 *, 0x2E8C));
                        temp_7 = M2C_FIELD(arg2, void **, 0);
                        temp_3 = M2C_FIELD(temp_7, u8 *, 1);
                        if (temp_3 != 2) {
                            if (temp_3 == 0x12) {
                                if (M2C_FIELD(temp_7, u8 *, 4) != 6) {
                                    var_20 = 0x16;
                                } else if (M2C_FIELD(temp_7, u8 *, 6) != M2C_FIELD(arg0, u8 *, 0x39)) {
                                    var_20 = 0x16;
                                } else {
                                    temp_4 = M2C_FIELD(arg0, void **, 0xF0);
                                    func_002A06C0(temp_4 + (M2C_FIELD(temp_4, u8 *, 5) + 8), temp_7 + (M2C_FIELD(temp_7, u8 *, 5) + 8), M2C_FIELD(arg0, u8 *, 0x39), temp_7);
                                    goto block_38;
                                }
                            } else {
                                goto block_38;
                            }
                        } else {
                            func_004F5838(temp_17);
                            func_002B4E60(temp_17, arg2);
                        }
                    } else {
                        var_20 = 0x16;
                    }
                } else {
                    var_20 = 0x16;
                    if (arg1 != ((0x8020 << 0x10) | 0x6931)) {

                    } else {
                        var_2 = func_002D0810(arg2, temp_17);
                        goto block_42;
                    }
                }
            } else if (((s64) M2C_FIELD(arg0, u16 *, 0x30) & 0x41) != 0x40) {
                temp_4_2 = M2C_FIELD(arg0, u16 *, 0x30);
                if (temp_4_2 & 1) {
                    if (!(temp_4_2 & 0x40)) {
                        func_004D5320(M2C_FIELD(temp_17, s32 *, 0x2E8C));
                        func_004F8198(temp_17 + 0x2648, 1, 0, 0, 0, 0, 0, 0, 0);
                        func_004D5300(M2C_FIELD(temp_17, s32 *, 0x2E8C));
block_38:
                        func_004F5838(temp_17);
                    } else {
                        func_004D5320(M2C_FIELD(temp_17, s32 *, 0x2E8C));
                        func_004F8198(temp_17 + 0x2648, 1, 0, 0, 0, 0, 0, 0, 0);
                        func_004D5300(M2C_FIELD(temp_17, s32 *, 0x2E8C));
                        func_004F56B0(temp_17);
                    }
                }
            } else {
                func_004F56A0(temp_17);
                M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) & 0xFFBF);
            }
        } else {
            temp_2_3 = (0xC020 << 0x10) | 0x6921;
            if (arg1 != temp_2_3) {
                if (temp_2_3 >= arg1) {
                    if (arg1 == ((0x8020 << 0x10) | 0x697F)) {
                        if (M2C_FIELD(arg2, s32 *, 0x10) >= 0x5DD) {
                            var_20 = 0x16;
                        } else {
                            M2C_FIELD(arg0, s64 *, 0x40) = (s64) M2C_FIELD(arg2, s32 *, 0x10);
                        }
                    } else {
                        var_20 = 0x16;
                    }
                } else if ((arg1 != ((0xC020 << 0x10) | 0x6935)) && (var_20 = 0x16, (arg1 != ((0xC028 << 0x10) | 0x6936)))) {

                } else {
                    var_20 = func_004F5F90(arg0, arg2, temp_17 + 0x118, arg1);
                }
            } else {
                temp_2_4 = M2C_FIELD(arg0, void **, 0xF0);
                func_002A06C0(arg2 + 0x12, temp_2_4 + (M2C_FIELD(temp_2_4, u8 *, 5) + 8), 6U);
            }
        }
    } else {
        var_2 = func_002D0988(arg2, temp_17);
block_42:
        var_20 = var_2;
        if (var_20 == 0x7E) {
            var_20 = 0;
            func_004F56B0(temp_17);
        }
    }
    func_002A4920(temp_21);
    return var_20;
}
