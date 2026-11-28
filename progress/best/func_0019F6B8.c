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

s32 func_0019F6B8(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 var_2;
    void *temp_2_2;
    void *temp_4;
    void *var_16;

    temp_2 = func_00347450(D_0055F9DC, arg0);
    if (temp_2 == 0) {
        goto block_10;
    }
    var_16 = func_00317658(D_0055F9C0, arg1 & 0xFF, 1);
    if (var_16 != NULL) {
loop_4:
        temp_2_2 = M2C_FIELD(var_16, void **, 0x4C);
        if (M2C_FIELD(temp_2_2, f32 (**)(void *), 0x134)(var_16 + M2C_FIELD(temp_2_2, s16 *, 0x130)) > 0.0f) {
            temp_4 = M2C_FIELD(var_16, void **, 0x2C);
            if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

            } else {
                func_00548A68(temp_4, m2c_sp);
            }
            var_2 = 1;
            if (func_00347308(temp_2, m2c_sp) != 1) {
                goto block_9;
            }
        } else {
block_9:
            var_16 = M2C_FIELD(var_16, void **, 0x14);
            if (var_16 == NULL) {
                goto block_10;
            }
            goto loop_4;
        }
    } else {
block_10:
        var_2 = 0;
    }
    return var_2;
}
