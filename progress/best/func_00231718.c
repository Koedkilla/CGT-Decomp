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

s32 func_001FBD08();                     /* extern */
void *func_002294E8();                   /* extern */
M2C_UNK func_00231C60();            /* extern */
M2C_UNK func_00231E40();             /* extern */
M2C_UNK func_00232750();                 /* extern */
M2C_UNK func_00232798();             /* extern */

void func_00231718(void *arg0, s32 arg1, s32 arg2, s32 arg4) {
    s32 temp_17;
    s32 temp_19;
    s32 temp_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 var_17;
    s32 var_18;
    s32 var_19;
    s32 var_20;
    s32 var_22;
    s32 var_2;

    var_18 = arg2;
    var_19 = 0;
    var_20 = arg1;
    var_22 = 1;
    temp_5 = M2C_FIELD(arg0, s32 *, 0);
    temp_17 = (((((s64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF) ^ 3) == 0) ? 0 : (M2C_FIELD(arg0, s32 *, 8) & 1);
    if (temp_5 != 0) {
        var_2 = 0 ^ 0xFF;
        if (temp_5 == 1) {
            var_19 = func_001FBD08(arg0, temp_5);
            var_22 = (M2C_FIELD(arg0, s32 *, 0x978) & 0x0C000000) ? 0 : 1;
            goto block_5;
        }
    } else {
        var_2 = 0 ^ 0xFF;
        if (func_002294E8(arg0, temp_5) != NULL) {
            var_19 = func_001FBD08(func_002294E8(arg0));
block_5:
            var_2 = var_19 ^ 0xFF;
        }
    }
    temp_19 = (var_2 == 0) ? 0 : var_19;
    if (M2C_FIELD(arg0, s32 *, 0x4A0) != arg4) {
        M2C_FIELD(arg0, s32 *, 0x4A0) = arg4;
    }
    temp_5_2 = M2C_FIELD(arg0, s32 *, 0x4A0);
    if (temp_5_2 != 0) {
        var_20 = 0;
        var_18 = 0;
        var_17 = 0;
    } else {
        var_17 = ((var_18 ^ 1) == 0) ? 1 : (((var_20 ^ 1) == 0) ? 1 : temp_17);
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x4A4);
    if (var_17 != temp_4) {
        if ((var_17 == 0) && (temp_5_2 == 0)) {
            var_17 = (((s64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF) != 3;
        }
        if (var_17 != temp_4) {
            M2C_FIELD(arg0, s32 *, 0x4A4) = var_17;
            func_00232750(arg0, var_17);
        }
    }
    temp_5_3 = M2C_FIELD(arg0, s32 *, 0x490);
    if (temp_19 != temp_5_3) {
        if (M2C_FIELD(arg0, s32 *, 0x498) == 1) {
            func_00231C60(arg0, temp_5_3, 0);
            M2C_FIELD(arg0, s32 *, 0x498) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x490) = temp_19;
    }
    if ((var_18 != M2C_FIELD(arg0, s32 *, 0x49C)) && (var_18 == 0)) {
        func_00231E40(arg0, 0);
    }
    if (var_20 != M2C_FIELD(arg0, s32 *, 0x498)) {
        M2C_FIELD(arg0, s32 *, 0x498) = var_20;
        if ((var_20 == 0) && (var_22 == 1)) {
            func_00232798(arg0, 1);
        }
        func_00231C60(arg0, temp_19, M2C_FIELD(arg0, s32 *, 0x498));
    }
    if (var_18 != M2C_FIELD(arg0, s32 *, 0x49C)) {
        M2C_FIELD(arg0, s32 *, 0x49C) = var_18;
        if (var_18 == 1) {
            func_00231E40(arg0, 1);
        }
    }
}
