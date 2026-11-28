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

M2C_UNK func_0019DAC0();           /* extern */
M2C_UNK func_0019DB58();                      /* extern */
s32 func_0019DD18();                                /* extern */
s32 func_001A39E8();                          /* extern */
M2C_UNK func_001A3CA8();                      /* extern */
extern M2C_UNK func_003399B8;
extern M2C_UNK ovl_netgui_a_func_0019DC20;

s32 func_0019DC40(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3_2;
    s32 var_2;
    u16 temp_2_3;
    u16 temp_3;
    u16 var_2_2;

    if (M2C_FIELD(arg0, void **, 0x54) != NULL) {

    } else {
        M2C_FIELD(arg0, void **, 0x54) = (void *) M2C_FIELD(&func_003399B8, void **, 0x1044);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x38) == 0) {
        func_001A3CA8(M2C_FIELD(arg0, void **, 0x54));
    }
    temp_3 = M2C_FIELD(arg0, u16 *, 0xC);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (!(temp_3 & 0x20)) {
        if (temp_3 & 4) {
            if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
                return func_0019DD18();
            }
            temp_2 = M2C_FIELD(arg0, s32 *, 0x3C);
            M2C_FIELD(arg0, s32 *, 4) = temp_2;
            if (temp_2 != 0) {
                var_2 = 0;
                M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
            } else {
                goto block_21;
            }
            /* Duplicate return node #33. Try simplifying control flow for better match */
            return var_2;
        }
        if (!(temp_3 & 0x10)) {
            goto block_11;
        }
        if (temp_3 & 8) {
            var_2 = -1;
            if (func_001A39E8(arg0) == 0) {
                M2C_FIELD(arg0, s32 *, 8) = 0;
                M2C_FIELD(arg0, s32 *, 0x18) = 0;
                M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) & 0xFFF7);
                goto block_15;
            }
        } else {
block_15:
            M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) | 4);
block_21:
            if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
                func_0019DB58(arg0);
            }
            if (M2C_FIELD(arg0, u16 *, 0xC) & 3) {
                func_0019DAC0(M2C_FIELD(arg0, void **, 0x54), &ovl_netgui_a_func_0019DC20);
            }
            temp_3_2 = M2C_FIELD(arg0, s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 0) = temp_3_2;
            temp_2_2 = M2C_FIELD(arg0, s32 (**)(s32, s32, s32), 0x20)(M2C_FIELD(arg0, s32 *, 0x1C), temp_3_2, M2C_FIELD(arg0, s32 *, 0x14));
            M2C_FIELD(arg0, s32 *, 4) = temp_2_2;
            temp_2_3 = M2C_FIELD(arg0, u16 *, 0xC) & 0xDFFF;
            M2C_FIELD(arg0, u16 *, 0xC) = temp_2_3;
            if (temp_2_2 <= 0) {
                if (temp_2_2 != 0) {
                    var_2_2 = temp_2_3 | 0x40;
                    M2C_FIELD(arg0, s32 *, 4) = 0;
                } else {
                    var_2_2 = temp_2_3 | 0x20;
                }
                M2C_FIELD(arg0, u16 *, 0xC) = var_2_2;
                goto block_11;
            }
            var_2 = 0;
        }
        /* Duplicate return node #33. Try simplifying control flow for better match */
        return var_2;
    }
block_11:
    var_2 = -1;
    return var_2;
}
