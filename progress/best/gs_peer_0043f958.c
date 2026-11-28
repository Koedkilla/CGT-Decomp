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

M2C_UNK func_003543E8(); /* extern */
s64 func_0042AD58();                                /* extern */
s32 func_004418B8();                 /* extern */
s32 func_004CC268();                  /* extern */
extern M2C_UNK D_006111D0;
extern M2C_UNK D_006112B0;

void func_0043F958(void *arg0, void *arg1) {
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 var_17;
    s32 var_5_2;
    u32 var_5;
    u64 temp_6;
    void *temp_18;
    void *temp_2_3;

    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_003543E8(&D_006111D0, 0x1D7, &D_006112B0);
    }
    if (((M2C_FIELD(arg0, s32 *, 0xAC) != 0) || (M2C_FIELD(arg0, s32 *, 0xB8) != 0)) && (M2C_FIELD(arg0, s32 *, 0x58) != 0) && (M2C_FIELD(arg0, s32 *, 0x80) == 0) && (M2C_FIELD(arg0, s32 *, 0x4C) == 0) && ((M2C_FIELD(arg0, s32 *, 0x40) == 0) || !(M2C_FIELD(arg0, s32 *, 0x5C) & 0xC)) && ((M2C_FIELD(arg0, s32 *, 0x44) == 0) || !(M2C_FIELD(arg0, s32 *, 0x60) & 0xC)) && ((M2C_FIELD(arg0, s32 *, 0x48) == 0) || !(M2C_FIELD(arg0, s32 *, 0x64) & 0xC))) {
        if (M2C_FIELD(arg0, s32 *, 0xB4) == 0) {
            temp_6 = (u64) (func_0042AD58() << 0x20) >> 0x20;
            if ((M2C_FIELD(arg0, s32 *, 0x88) < 4) || ((u32) (temp_6 - M2C_FIELD(arg0, s64 *, 0x68)) > 0x1D4BFU)) {
                var_5 = 0x7D0;
                if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
                    var_5 = (M2C_FIELD(arg0, s32 *, 0x84) <= 2) ? 0x1388U : 0x7530U;
                }
                if (((u32) (temp_6 - M2C_FIELD(arg0, s64 *, 0x68)) >= var_5) && ((u32) (temp_6 - M2C_FIELD(arg0, s64 *, 0x70)) >= (u32) (var_5 + 0x5DC))) {
                    goto block_20;
                }
            }
        } else {
block_20:
            var_17 = M2C_FIELD(arg1, s32 *, 8) - 1;
            if (var_17 >= 0) {
loop_21:
                temp_18 = *(s32 *)((var_17 * 4) + M2C_FIELD(arg1, s32 *, 4));
                if ((temp_18 == NULL) || (((M2C_FIELD(temp_18, s32 *, 0xA4) != 0) || (M2C_FIELD(arg0, s32 *, 0xA4) == 0)) && ((M2C_FIELD(temp_18, s32 *, 0x48) == 0) || (M2C_FIELD(arg0, s32 *, 0x48) != 0)) && ((func_004418B8(temp_18, 2) == 0) || (func_004418B8(arg0, 2) != 0)) && (func_004CC268(temp_18, arg0) >= 0))) {
                    var_17 -= 1;
                    if (var_17 >= 0) {
                        goto loop_21;
                    }
                }
            }
            temp_2 = M2C_FIELD(arg1, s32 *, 8);
            temp_17 = var_17 + 1;
            if (temp_17 != temp_2) {
                var_5_2 = temp_2 - 1;
                if (temp_17 < var_5_2) {
                    do {
                        temp_2_2 = var_5_2 * 4;
                        var_5_2 -= 1;
                        temp_2_3 = temp_2_2 + M2C_FIELD(arg1, s32 *, 4);
                        M2C_FIELD(temp_2_3, s32 *, 0) = (s32) M2C_FIELD(temp_2_3, s32 *, -4);
                    } while (temp_17 < var_5_2);
                }
                *(s32 *)((temp_17 * 4) + M2C_FIELD(arg1, s32 *, 4)) = arg0;
                temp_3 = M2C_FIELD(arg1, s32 *, 0xC);
                if (temp_3 < M2C_FIELD(arg1, s32 *, 8)) {
                    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (temp_3 + 1);
                }
            }
        }
    }
}
