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

s32 func_0051D5F8();                        /* extern */
M2C_UNK func_0051D678();              /* extern */
extern M2C_UNK D_00620EC0;
extern M2C_UNK D_00620EE0;
extern M2C_UNK D_00620F10;

void func_0051D038(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_17;
    s32 var_4;
    s8 *var_2;
    u8 *temp_5;

    var_17 = arg2;
    if ((M2C_FIELD(arg0, s32 *, 8) + ((s32) (var_17 + M2C_FIELD(arg0, s32 *, 0xC)) >> 3)) >= M2C_FIELD(arg0, s32 *, 0x18)) {
        func_0051D678(&D_00620EC0);
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            temp_2 = func_0051D5F8(M2C_FIELD(arg0, s32 *, 0), (s32) ((M2C_FIELD(arg0, s32 *, 0x18) * 3) + 0xF) >> 1);
            if (temp_2 != 0) {
                temp_3 = M2C_FIELD(arg0, s32 *, 0x18);
                var_4 = temp_3;
                if (temp_3 < ((s32) ((temp_3 * 3) + 0xF) >> 1)) {
                    var_2 = temp_2 + var_4;
                    do {
                        var_4 += 1;
                        *var_2 = 0;
                        var_2 = temp_2 + var_4;
                    } while (var_4 < ((s32) ((M2C_FIELD(arg0, s32 *, 0x18) * 3) + 0xF) >> 1));
                }
                M2C_FIELD(arg0, s32 *, 0) = temp_2;
                M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) ((M2C_FIELD(arg0, s32 *, 0x18) * 3) + 0xF) >> 1);
                goto block_12;
            }
            func_0051D678(&D_00620EE0, temp_2);
            return;
        }
        func_0051D678(&D_00620F10);
        return;
    }
block_12:
    if (var_17 != 0) {
        do {
            temp_3_2 = var_17 - 1;
            temp_2_2 = (arg1 >> temp_3_2) & 1;
            temp_5 = M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 8);
            var_17 = temp_3_2;
            *temp_5 |= temp_2_2 << (7 - M2C_FIELD(arg0, s32 *, 0xC));
            temp_2_3 = M2C_FIELD(arg0, s32 *, 0xC) + 1;
            M2C_FIELD(arg0, s32 *, 0xC) = temp_2_3;
            if (temp_2_3 == 8) {
                M2C_FIELD(arg0, s32 *, 0xC) = 0;
                M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
            }
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
        } while (var_17 != 0);
    }
}
