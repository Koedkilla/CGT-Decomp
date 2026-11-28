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

s32 func_00109838();              /* extern */
void *func_00158BC0();                     /* extern */
s32 func_00181698();                             /* extern */
s32 func_001817A8();                                /* extern */
extern s32 D_0054EF88;
extern void *D_005627C8;
extern M2C_UNK D_006236B0;
extern s32 D_006262C8;
extern M2C_UNK D_00627950;

s32 func_002674D8(void *arg0) {
    s32 temp_16;
    s32 temp_4;
    s32 var_16;
    s32 var_16_2;
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    s8 temp_6;

    M2C_FIELD(arg0, s32 *, 0x64) = 3;
    if (D_0054EF88 == 1) {
        var_2_2 = 0;
    } else {
        temp_4 = M2C_FIELD(D_005627C8, s32 *, 0xCC);
        var_2_2 = 0;
        if (temp_4 != 0) {
            if (func_00181698(temp_4) != 0) {
                var_16 = (func_001817A8() != 0) ? 3 : 2;
            } else {
                var_16 = (D_006262C8 == 0) ? 0 : 1;
            }
            if ((var_16 == 0) || (var_2_2 = 0, (var_16 == 2))) {
                var_2_2 = 1;
            }
        }
    }
    temp_16 = (var_2_2 != 0) ? 0 : 0x80003000;
    var_2 = temp_16;
    if (temp_16 >= 0) {
        if (func_00181698() != 0) {
            var_17 = (func_001817A8() != 0) ? 3 : 2;
        } else {
            var_17 = D_006262C8 != 0;
        }
        temp_6 = M2C_FIELD(func_00158BC0(&D_00627950), s8 *, 0x70);
        var_16_2 = ((u32) (temp_6 - 1) >= 0xFU) ? 0x80003000 : temp_16;
        if (var_16_2 >= 0) {
            var_16_2 = func_00109838(&D_006236B0, var_17, temp_6);
            if (var_16_2 >= 0) {
                M2C_FIELD(arg0, s32 *, 0x64) = 2;
            }
        }
        var_2 = var_16_2;
    }
    return var_2;
}
