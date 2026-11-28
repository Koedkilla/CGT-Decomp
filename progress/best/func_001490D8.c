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

s32 func_00149308();                                /* extern */
s32 func_001DEB90();                          /* extern */
s32 func_001FCBB0();                        /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;
extern s32 D_0055F9D8;

s32 func_001490D8(void *arg0, void *arg1, s32 arg2) {
    s16 temp_5;
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_3_4;
    s32 var_3_5;
    u8 temp_2;

    if (arg1 != NULL) {
        var_2 = 1;
        if (M2C_FIELD(arg1, f32 *, 0x180) == 0.0f) {
            var_2 = 0;
        }
        if (var_2 != 0) {
            if (func_001DEB90(arg1) == 1) {
                /* Duplicate return node #93. Try simplifying control flow for better match */
                return 0;
            }
            temp_4 = M2C_FIELD(arg1, s32 *, 0xE64);
            var_3 = 0;
            if (temp_4 != 0) {
                temp_3 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                if (temp_3 == 0) {
                    var_3 = 0;
                } else {
                    var_3 = ((u32) (temp_3 - temp_4) > 0x6A3U) ? 0 : 1;
                }
            }
            if ((var_3 != 1) && (M2C_FIELD(arg1, u8 *, 0x11) == D_0055F920) && !(((s32) M2C_FIELD(arg1, s32 *, 8) >> 0xC) & 1)) {
                temp_5 = M2C_FIELD(arg1, s16 *, 0x11E0);
                var_3_2 = 0;
                if (temp_5 != -1) {
                    var_3_2 = (func_001FCBB0(D_0055F9D8, temp_5) != 0) ? 1 : 0;
                }
                if ((var_3_2 == 0) && (M2C_FIELD(arg1, s32 *, 0xDF0) == 0) && ((((s32) M2C_FIELD(arg1, s32 *, 0x978) >> 0xF) & 1) != 1) && (M2C_FIELD(arg0, void **, 0x3E0) != arg1)) {
                    temp_2 = M2C_FIELD(arg0, u8 *, 0x460);
                    if (temp_2 != 0) {
                        var_3_3 = M2C_FIELD((arg0 + (((u8) M2C_FIELD(arg0, u8 *, 0x461) % (u32) (temp_2 & 0xFF)) * 8)), s32 *, 0x488);
                    } else {
                        var_3_3 = 0;
                    }
                    if ((var_3_3 == 0xB) || ((M2C_FIELD(arg0, s32 *, 0x45C) != arg1) && (M2C_FIELD(arg0, s32 *, 0x464) != arg1))) {
                        if (temp_2 == 0) {
                            var_2_2 = 0;
                        } else {
                            var_2_2 = M2C_FIELD((arg0 + (((u8) M2C_FIELD(arg0, u8 *, 0x461) % (u8) M2C_FIELD(arg0, u8 *, 0x460)) * 8)), s32 *, 0x488);
                        }
                        if (var_2_2 != 0) {
                            if (temp_2 == 0) {
                                var_3_4 = 0;
                            } else {
                                var_3_4 = M2C_FIELD((arg0 + (((u8) M2C_FIELD(arg0, u8 *, 0x461) % (u8) M2C_FIELD(arg0, u8 *, 0x460)) * 8)), s32 *, 0x488);
                            }
                            if (var_3_4 != 4) {
                                /* Duplicate return node #94. Try simplifying control flow for better match */
                                return func_00149308();
                            }
                            if (temp_2 == 0) {
                                var_3_5 = 0;
                            } else {
                                var_3_5 = M2C_FIELD((arg0 + (((u8) M2C_FIELD(arg0, u8 *, 0x461) % (u8) M2C_FIELD(arg0, u8 *, 0x460)) * 8)), s32 *, 0x484);
                            }
                            if (var_3_5 != 4) {
                                return func_00149308();
                            }
                            goto block_45;
                        }
                        /* Duplicate return node #93. Try simplifying control flow for better match */
                        return 0;
                    }
                    /* Duplicate return node #93. Try simplifying control flow for better match */
                    return 0;
                }
                /* Duplicate return node #93. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #93. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #93. Try simplifying control flow for better match */
        return 0;
    }
block_45:
    return 0;
}
