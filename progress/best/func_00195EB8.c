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

static s32 m2c_sp[64];
void *func_00317658();             /* extern */
s32 func_00347308();                     /* extern */
s32 func_00347450();                        /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_0055F9DC;

s32 func_00195EB8(s32 arg0) {
    s32 temp_2;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;
    u32 var_17;
    void *temp_4_2;
    void *var_16;
    void *var_2_3;

    temp_2 = func_00347450(D_0055F9DC, arg0);
    var_17 = 0;
    if (temp_2 == 0) {
        goto block_15;
    }
    temp_4 = D_0055F9C0;
loop_3:
    var_16 = func_00317658(temp_4, var_17, 1);
    var_2_2 = var_17 + 1;
    if (var_16 != NULL) {
        var_2_3 = M2C_FIELD(var_16, void **, 0x4C);
loop_5:
        if (M2C_FIELD(var_2_3, f32 (**)(void *), 0x134)(var_16 + M2C_FIELD(var_2_3, s16 *, 0x130)) > 0.0f) {
            temp_4_2 = M2C_FIELD(var_16, void **, 0x2C);
            if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

            } else {
                func_00548A68(temp_4_2, m2c_sp);
            }
            var_2 = 1;
            if (func_00347308(temp_2, m2c_sp) != 1) {
                goto block_10;
            }
        } else {
block_10:
            var_16 = M2C_FIELD(var_16, void **, 0x14);
            if (var_16 != NULL) {
                var_2_3 = M2C_FIELD(var_16, void **, 0x4C);
                goto loop_5;
            }
            var_2_2 = var_17 + 1;
            goto block_14;
        }
    } else {
block_14:
        var_17 = var_2_2 & 0xFF;
        if (var_17 >= 3U) {
block_15:
            var_2 = 0;
        } else {
            goto loop_3;
        }
    }
    return var_2;
}
