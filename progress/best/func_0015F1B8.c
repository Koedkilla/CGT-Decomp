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

s32 func_0013C2F0();      /* extern */
M2C_UNK func_0013C348();                         /* extern */
s32 func_0015F208();                             /* extern */
s32 func_0015FF00();                                /* extern */
s32 func_0015FF20();                                /* extern */
M2C_UNK func_00160120();      /* extern */
extern M2C_UNK func_0015F2C8;
extern M2C_UNK func_0015F338;
extern M2C_UNK func_00330398;

s32 func_0015F1B8(void *arg0) {
    M2C_UNK *var_3;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_5;
    s32 temp_6;
    s32 var_2;

    var_2 = 0;
    if (func_0015FF00() == 0) {
        temp_2 = func_0015FF20();
        M2C_FIELD(&func_00330398, s32 *, 0x360) = temp_2;
        if (temp_2 <= 0) {
            if (temp_2 != 0) {
                return func_0015F208();
            }
            var_2 = 0;
            var_3 = &func_0015F338;
            goto block_12;
        }
        temp_2_2 = M2C_FIELD(&func_00330398, s32 *, 0x360);
        if (M2C_FIELD(&func_00330398, s32 *, 0x354) != 0) {
            func_0013C348(M2C_FIELD(&func_00330398, s32 *, 0x354));
            M2C_FIELD(&func_00330398, s32 *, 0x354) = 0;
        }
        temp_2_3 = temp_2_2 * 0x20C;
        temp_5 = temp_2_3 & 0xFFFFFFF0;
        temp_6 = temp_2_3 & 0xF;
        *(s32 *)0xF63B04 = temp_2_3;
        temp_2_4 = func_0013C2F0(0x40, (temp_6 != 0) ? (temp_5 + 0x10) : temp_5, temp_6, 0xF60000);
        M2C_FIELD(&func_00330398, s32 *, 0x354) = temp_2_4;
        if (temp_2_4 == 0) {
            *(s32 *)0xF63B08 = -2;
            var_2 = 1;
            M2C_FIELD(&func_00330398, s32 *, 0x360) = 0;
        } else {
            func_00160120(temp_2_4, M2C_FIELD(&func_00330398, s32 *, 0x360), 1, *(s32 *)0xF63B10);
            var_2 = 0;
            var_3 = &func_0015F2C8;
block_12:
            M2C_FIELD(arg0, M2C_UNK **, 0x18) = var_3;
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
