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
M2C_UNK func_002B8208();                 /* extern */
M2C_UNK func_002C14A8(); /* extern */
s32 func_002CD330(); /* extern */
M2C_UNK func_002CD480(); /* extern */
s32 func_002CD828(); /* extern */
M2C_UNK func_004CC238();             /* extern */
extern M2C_UNK D_0055E058;
extern s64 D_0055E220;
extern M2C_UNK D_0055E2E8;
extern M2C_UNK func_002C3E88;
extern M2C_UNK func_002C41E8;
extern M2C_UNK func_002CD6E0;

s32 func_002C3F38(u32 arg0, void *arg1, void *arg2) {
    M2C_UNK *var_10;
    s32 temp_11;
    s32 temp_19;
    s32 temp_4_2;
    u64 temp_18;
    u64 temp_9;
    u8 temp_4;
    u8 temp_5;
    u8 temp_7;
    void *temp_16;
    void *temp_16_2;
    void *var_17;

    var_10 = &func_002C3E88;
    temp_7 = M2C_FIELD(arg1, u8 *, 1);
    var_17 = arg2;
    if (temp_7 == 2) {
        if (M2C_FIELD(arg1, u8 *, 0) == 0x10) {
            if (arg0 < 0x15U) {
                temp_19 = arg0 * 4;
                temp_11 = *(temp_19 + &D_0055E058);
                if (arg0 == 4) {
                    var_10 = &func_002C41E8;
                    goto block_16;
                }
                if ((u32) (arg0 - 0xE) < 4U) {
                    var_17 = NULL;
                    var_10 = &func_002CD6E0;
                    goto block_16;
                }
                switch (arg0) {                     /* irregular */
                case 5:
                    if ((var_17 != NULL) && (temp_5 = M2C_FIELD(var_17, u8 *, 0), ((temp_5 & 0xF0) == 0x40))) {
                        temp_16 = var_17 + ((temp_5 & 0xF) * 4);
                        temp_18 = 0xFFFF0000U >> 0x20;
                        if (func_002CD828(&D_0055E2E8, M2C_UNALIGNED32(M2C_FIELD(var_17, M2C_UNK *, 0x10)) & temp_18, (((s64) M2C_FIELD(temp_16, u8 *, 3) << 8) | M2C_FIELD(temp_16, u8 *, 2)) & 0xFFFF, M2C_UNALIGNED32(M2C_FIELD(var_17, M2C_UNK *, 0xC)) & temp_18, (((s64) M2C_FIELD(temp_16, u8 *, 1) << 8) | M2C_FIELD(temp_16, u8 *, 0)) & 0xFFFF, &func_002C3E88, temp_11) != 0) {
                            func_002B8208(var_17 - 8, M2C_UNALIGNED32(M2C_FIELD(var_17, M2C_UNK *, 0x10)) & temp_18);
                        }
                    } else {
                        if (arg0 == 6) {
                        case 6:
                            var_17 = NULL;
                            goto block_16;
                        }
                    default:
                        if (temp_11 != 0) {
block_16:
                            if ((var_17 != NULL) && (temp_4 = M2C_FIELD(var_17, u8 *, 0), ((temp_4 & 0xF0) == 0x40)) && ((temp_7 & 0xFF) == 2)) {
                                temp_16_2 = var_17 + ((temp_4 & 0xF) * 4);
                                temp_9 = 0xFFFF0000U >> 0x20;
                                if (func_002CD330(&D_0055E2E8, M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 4)) & temp_9, (((s64) M2C_FIELD(temp_16_2, u8 *, 3) << 8) | M2C_FIELD(temp_16_2, u8 *, 2)) & 0xFFFF, M2C_UNALIGNED32(M2C_FIELD(var_17, M2C_UNK *, 0xC)) & temp_9, (((s64) M2C_FIELD(temp_16_2, u8 *, 1) << 8) | M2C_FIELD(temp_16_2, u8 *, 0)) & 0xFFFF, temp_11, var_10, temp_11) == 0) {
                                    if (D_0055E220 != 0) {
                                        temp_4_2 = *(temp_19 + &D_0055E058);
                                        if ((temp_4_2 == 0x76) || (temp_4_2 == 0x72) || (temp_4_2 == 0x75)) {
                                            func_004CC238(m2c_sp, 0x10);
                                            func_002C14A8(m2c_sp, arg1, temp_16_2, 0x10, 2, (((s64) M2C_FIELD(temp_16_2, u8 *, 1) << 8) | M2C_FIELD(temp_16_2, u8 *, 0)) & 0xFFFF, M2C_UNALIGNED32(M2C_FIELD(var_17, M2C_UNK *, 0xC)));
                                        }
                                    }
                                }
                            } else {
                                func_002CD480(&D_0055E2E8, M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 4)) & (0xFFFF0000U >> 0x20), temp_11, var_10, var_10, temp_11);
                            }
                        }
                    }
                    break;
                }
            }
        }
    }
    return 0;
}
