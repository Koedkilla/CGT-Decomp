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

s32 func_001A39E8();                          /* extern */
M2C_UNK func_001A3CA8();                      /* extern */
s8 func_001A4010();                              /* extern */
M2C_UNK func_001A5BA8();    /* extern */
extern M2C_UNK func_003399B8;
extern M2C_UNK func_0037ECA8;

s8 func_001A3F28(s32 arg0, void *arg1) {
    s8 temp_17;
    s8 var_2;
    u16 temp_3;
    u32 temp_2;
    u32 temp_4;

    var_2 = -1;
    if (arg0 != -1) {
        if (M2C_FIELD(arg1, void **, 0x54) != NULL) {

        } else {
            M2C_FIELD(arg1, void **, 0x54) = (void *) M2C_FIELD(&func_003399B8, void **, 0x1044);
        }
        if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x54), s32 *, 0x38) == 0) {
            func_001A3CA8(M2C_FIELD(arg1, void **, 0x54));
        }
        temp_3 = M2C_FIELD(arg1, u16 *, 0xC) & 0xFFDF;
        M2C_FIELD(arg1, u16 *, 0xC) = temp_3;
        if (!(temp_3 & 4)) {
            if (temp_3 & 0x10) {
                if (temp_3 & 8) {
                    var_2 = -1;
                    if (func_001A39E8(arg1) == 0) {
                        M2C_FIELD(arg1, s32 *, 8) = 0;
                        M2C_FIELD(arg1, s32 *, 0x18) = 0;
                        M2C_FIELD(arg1, u16 *, 0xC) = (u16) (M2C_FIELD(arg1, u16 *, 0xC) & 0xFFF7);
                        goto block_12;
                    }
                    /* Duplicate return node #31. Try simplifying control flow for better match */
                    return var_2;
                }
block_12:
                M2C_FIELD(arg1, u16 *, 0xC) = (u16) (M2C_FIELD(arg1, u16 *, 0xC) | 4);
                goto block_13;
            }
            goto block_18;
        }
block_13:
        temp_17 = arg0 & 0xFF;
        if (M2C_FIELD(arg1, void **, 0x30) != NULL) {
            if (M2C_FIELD(arg1, s32 *, 4) < M2C_FIELD(arg1, s32 *, 0x34)) {
                return func_001A4010(M2C_FIELD(arg1, u32 *, 0));
            }
            func_001A5BA8(1, &func_0037ECA8 + 0x58, 0x44);
block_18:
            var_2 = -1;
            /* Duplicate return node #31. Try simplifying control flow for better match */
            return var_2;
        }
        temp_2 = M2C_FIELD(arg1, u32 *, 0x10);
        if (temp_2 == 0) {
            goto block_30;
        }
        temp_4 = M2C_FIELD(arg1, u32 *, 0);
        if (temp_2 >= temp_4) {
            goto block_30;
        }
        if (M2C_FIELD(temp_4, u8 *, -1) != temp_17) {
block_30:
            M2C_FIELD(arg1, s32 *, 4) = 1;
            M2C_FIELD(arg1, s32 *, 0x3C) = M2C_FIELD(arg1, s32 *, 4);
            var_2 = temp_17;
            M2C_FIELD(arg1, u32 *, 0x38) = (u32) M2C_FIELD(arg1, u32 *, 0);
            M2C_FIELD(arg1, void **, 0x30) = (void *) (arg1 + 0x40);
            M2C_FIELD(arg1, s32 *, 0x34) = 3;
            M2C_FIELD(arg1, u32 *, 0) = (u32) (arg1 + 0x42);
            M2C_FIELD(arg1, s8 *, 0x42) = temp_17;
        } else {
            M2C_FIELD(arg1, u32 *, 0) = (u32) (temp_4 - 1);
            var_2 = temp_17;
            M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + 1);
        }
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
