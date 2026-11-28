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

s32 func_001EE2B0(void *, M2C_UNK, void *, s128 *, u8); /* extern */
M2C_UNK func_001F9BD0(void *, M2C_UNK, s128 *);     /* extern */
M2C_UNK func_001FCF68(void *, s128 *, M2C_UNK);     /* extern */
s32 func_00224FB0(void *, M2C_UNK, void *, s128 *, u8); /* extern */
s32 func_0022E7A0(void *);                          /* extern */
M2C_UNK func_00242B70(void *);                      /* extern */
M2C_UNK func_00548A68(void *, s128 *);              /* extern */
extern s32 D_00554D10;

s32 func_00238818(void *arg0, void *arg1, s128 *arg2, s128 *arg3, s32 arg4) {
    M2C_UNK var_5;
    M2C_UNK var_5_2;
    s32 temp_3;
    s32 var_19;
    s32 var_2;
    u8 var_8;
    u8 var_8_2;
    void *temp_4;

    var_19 = 0;
    temp_3 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_3 == 1) {
        if (M2C_FIELD(arg0, u8 *, 0xD0) != 0) {
            if (arg4 != temp_3) {
                var_8 = M2C_FIELD(arg0, u8 *, 0xD1);
                var_5 = 5;
                goto block_9;
            }
            var_19 = func_001EE2B0(arg1, 0, arg0, arg2, 0U);
            if (var_19 == 0) {
                var_8 = M2C_FIELD(arg0, u8 *, 0xD1);
                var_5 = 5;
                goto block_9;
            }
        } else {
            var_5 = 0;
            var_8 = 0;
block_9:
            var_19 = func_001EE2B0(arg1, var_5, arg0, arg2, var_8);
            if (var_19 == 0) {
                func_00242B70(arg0);
                func_001F9BD0(arg1, 4, arg2);
            }
        }
        if (arg3 != NULL) {
            if ((D_00554D10 != 0) && (func_0022E7A0(arg1) != 0)) {
                func_001FCF68(arg1, arg3, 0);
            } else {
                goto block_26;
            }
        }
        goto block_27;
    }
    if (temp_3 != 0) {
        temp_4 = M2C_FIELD(arg1, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
            *arg2 = M2C_FIELD(temp_4, s128 *, 0x110);
        } else {
            func_00548A68(temp_4, arg2);
        }
    } else {
        if (M2C_FIELD(arg0, u8 *, 0xD0) != 0) {
            var_8_2 = M2C_FIELD(arg0, u8 *, 0xD1);
            var_5_2 = 5;
        } else {
            var_5_2 = 0;
            var_8_2 = 0;
        }
        var_19 = func_00224FB0(arg1, var_5_2, arg0, arg2, var_8_2);
    }
    var_2 = var_19;
    if (arg3 != NULL) {
block_26:
        *arg3 = *arg2;
block_27:
        var_2 = var_19;
    }
    return var_2;
}
