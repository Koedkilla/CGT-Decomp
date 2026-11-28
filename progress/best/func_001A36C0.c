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

s32 func_001060A0();                     /* extern */
M2C_UNK func_001A3750();                         /* extern */
s32 func_001E4918();                 /* extern */
M2C_UNK func_0022C6C0();             /* extern */
M2C_UNK func_0022CC00();                 /* extern */
M2C_UNK func_0022F488();             /* extern */
void *func_003192A0();                      /* extern */

void func_001A36C0(s32 arg0) {
    s32 temp_16;
    s32 temp_16_2;
    s32 var_2;
    s32 var_5;
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        if ((M2C_FIELD(temp_2, s32 *, 0) == 1) && !(M2C_FIELD(temp_2, f32 *, 0x180) <= 0.0f)) {
            func_0022F488(temp_2, 0);
            var_2 = M2C_FIELD(temp_2, s32 *, 0x1E4);
            if (var_2 == 0) {
                temp_16 = M2C_FIELD(temp_2, s32 *, 0x760);
                if (temp_16 != 0) {
                    temp_16_2 = ((func_001060A0(temp_16, temp_2) ^ 1) != 0) ? 0 : temp_16;
                    var_5 = temp_16_2;
                    if (temp_16_2 == 0) {
                        var_2 = func_001E4918(temp_2, 0);
                        if (var_2 != 0) {
                            goto block_7;
                        }
                        func_0022C6C0(temp_2, 6);
                    } else {
                        goto block_8;
                    }
                } else {
                    func_001A3750(temp_16);
                }
            } else {
block_7:
                var_5 = var_2;
block_8:
                func_0022CC00(temp_2, var_5);
                func_0022C6C0(temp_2, 4);
            }
        }
    }
}
