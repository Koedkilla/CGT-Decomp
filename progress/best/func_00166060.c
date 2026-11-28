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
M2C_UNK func_0019ACD8();     /* extern */
s32 func_0019CC64();                  /* extern */
s32 func_0019CEC8();                          /* extern */
extern M2C_UNK func_0032F178;
extern M2C_UNK func_0032FE70;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037C480;

s32 func_00166060(void) {
    s32 var_2;
    u8 *var_20;
    u8 temp_19;
    u8 temp_2_3;
    u8 temp_2_4;
    void *temp_16;
    void *temp_17;
    void *temp_17_2;
    void *temp_18;
    void *temp_18_2;
    void *temp_19_2;
    void *temp_21;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_5;

    temp_2 = &func_0032FE70 + 0x150;
    var_2 = -4;
    if (func_0019CEC8(temp_2) != 0) {
        temp_16 = temp_2 - 0xC00;
        if (func_0019CEC8(temp_2 + 0x100) != 0) {
            temp_19 = M2C_FIELD(temp_16, u8 *, 0x1315);
            M2C_FIELD(temp_16, s32 *, 0x1308) = 1;
            if (temp_19 == 1) {
                temp_18 = temp_2 - 0x200;
                var_2 = -4;
                if (func_0019CEC8(temp_18) != 0) {
                    if ((func_0019CEC8(temp_2 - 0x100) == 0) || (func_0019ACD8(temp_18, m2c_sp, 0x100), (func_0019CC64(temp_18, m2c_sp) != 0))) {
                        goto block_6;
                    }
                    var_20 = &func_0037C480 + 0x48;
                    M2C_FIELD(temp_16, s32 *, 0x131C) = 0x5AE;
                    M2C_FIELD(temp_16, u8 *, 0x900) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
                    M2C_FIELD(temp_16, s32 *, 0x1300) = -1;
                    M2C_FIELD(temp_16, u8 *, 0x1313) = temp_19;
                    M2C_FIELD(temp_16, s8 *, 0x1314) = 4;
                    M2C_FIELD(temp_16, u16 *, 0x1200) = (u16) M2C_FIELD(&func_0037C480, u16 *, 0x50);
                    M2C_FIELD(temp_16, s8 *, 0x1310) = 0;
                    M2C_FIELD(temp_16, s8 *, 0x1316) = 0;
                    M2C_FIELD(temp_16, s8 *, 0x1317) = 0;
                    M2C_FIELD(temp_16, s8 *, 0x1318) = 0;
                    M2C_FIELD(temp_16, u8 *, 0xE00) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
                    M2C_FIELD(temp_16, u8 *, 0xF00) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
                    M2C_FIELD(temp_16, u8 *, 0x1000) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
                    M2C_FIELD(temp_16, s32 *, 0x130C) = 0;
                    M2C_FIELD(temp_16, u8 *, 0x200) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
                    M2C_FIELD(temp_16, u8 *, 0x300) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
                    M2C_FIELD(temp_16, u8 *, 0x400) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
                    M2C_FIELD(temp_16, u8 *, 0x700) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
                    M2C_FIELD(temp_16, u8 *, 0x800) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
                    goto block_9;
                }
                /* Duplicate return node #30. Try simplifying control flow for better match */
                return var_2;
            }
            var_20 = &func_0037C480 + 0x48;
            M2C_FIELD(temp_16, s8 *, 0x1318) = 0xFF;
            M2C_FIELD(temp_16, u8 *, 0x900) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
            M2C_FIELD(temp_16, s32 *, 0x130C) = -1;
            M2C_FIELD(temp_16, s8 *, 0x1316) = 0xFF;
            M2C_FIELD(temp_16, s8 *, 0x1317) = 0xFF;
            M2C_FIELD(temp_16, s32 *, 0x131C) = -1;
            M2C_FIELD(temp_16, s32 *, 0x1300) = -1;
            M2C_FIELD(temp_16, u8 *, 0xE00) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
            M2C_FIELD(temp_16, u8 *, 0xF00) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
            M2C_FIELD(temp_16, u8 *, 0x1000) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
            M2C_FIELD(temp_16, u8 *, 0x1313) = 0U;
            M2C_FIELD(temp_16, s8 *, 0x1314) = 0;
            M2C_FIELD(temp_16, u16 *, 0x1200) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
            M2C_FIELD(temp_16, u8 *, 0xA00) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
            M2C_FIELD(temp_16, u8 *, 0xB00) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
            M2C_FIELD(temp_16, u8 *, 0x700) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
            M2C_FIELD(temp_16, u8 *, 0x800) = (u8) M2C_FIELD(&func_0037C480, u8 *, 0x48);
block_9:
            temp_21 = &func_0032F178 + 0x248;
            if (M2C_FIELD(temp_21, u8 *, 0x1310) != 1) {
                temp_17 = temp_21 + 0x200;
                if (M2C_FIELD(temp_21, u8 *, 0x1315) != 1) {
                    temp_18_2 = temp_21 + 0x300;
                    if (func_0019CEC8(temp_17) != 0) {
                        temp_19_2 = temp_21 + 0x400;
                        if (func_0019CEC8(temp_18_2) != 0) {
                            temp_2_2 = &func_0037C480 + 0x58;
                            if ((func_0019CEC8(temp_19_2) != 0) && (func_0019CC64(temp_17, temp_2_2) != 0) && (func_0019CC64(temp_18_2, temp_2_2) != 0)) {
                                var_2 = -4;
                                if (func_0019CC64(temp_19_2, temp_2_2) != 0) {
                                    goto block_20;
                                }
                                /* Duplicate return node #30. Try simplifying control flow for better match */
                                return var_2;
                            }
                        }
                    }
                    goto block_6;
                }
block_20:
                M2C_FIELD(&func_00330398, u8 *, 0x128) = (u8) *var_20;
                goto block_21;
            }
            temp_2_3 = *var_20;
            M2C_FIELD(temp_21, u8 *, 0x400) = temp_2_3;
            M2C_FIELD(temp_21, u8 *, 0x200) = temp_2_3;
            M2C_FIELD(temp_21, u8 *, 0x300) = temp_2_3;
block_21:
            temp_17_2 = temp_21 + 0x500;
            if (((s32) M2C_FIELD(temp_21, u8 *, 0x1310) & 0xFFFF00) == 0x10100) {
                temp_2_4 = *var_20;
                M2C_FIELD(temp_21, u8 *, 0x600) = temp_2_4;
                M2C_FIELD(temp_21, u8 *, 0x500) = temp_2_4;
                if ((M2C_FIELD(temp_21, s32 *, 0x1304) != 2) && (M2C_FIELD(temp_21, u8 *, 0x1315) != 1)) {
                    M2C_FIELD(temp_21, s8 *, 0x1312) = 0xFF;
                    M2C_FIELD(temp_21, s8 *, 0x1311) = 0xFF;
                }
                goto block_29;
            }
            temp_2_5 = &func_0037C480 + 0x58;
            if ((func_0019CEC8(temp_17_2) != 0) && (func_0019CC64(temp_17_2, temp_2_5) != 0)) {
                var_2 = 0;
                if (func_0019CC64(temp_21 + 0x600, temp_2_5) == 0) {
                    M2C_FIELD(temp_21, u8 *, 0x600) = (u8) *var_20;
block_29:
                    var_2 = 0;
                }
                /* Duplicate return node #30. Try simplifying control flow for better match */
                return var_2;
            }
            goto block_6;
        }
block_6:
        return -4;
    }
    return var_2;
}
