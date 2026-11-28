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

M2C_UNK func_003DD4D8();                            /* extern */
s32 func_003DD4E8(s32, void *, void *, M2C_UNK, s32); /* extern */
extern s32 D_00567590;
extern s128 D_0065F0F0;
extern s128 D_0065F100;
extern f32 D_0065F110;

s32 func_002EF1F8(void *arg1, s128 *arg2, f32 *arg3, s128 *arg4, s32 arg5) {
    s32 temp_2;
    s32 var_4;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x24);
    func_003DD4D8();
    if (arg5 & 0x2000) {
        if (D_00567590 != 0) {
            var_4 = M2C_FIELD(temp_16, s32 *, 0x100);
        } else {
            goto block_7;
        }
    } else {
        var_4 = 0;
        if (!(M2C_FIELD(temp_16, s32 *, 0x14) & 0x01000000)) {
            if (D_00567590 != 0) {
                var_4 = M2C_FIELD(temp_16, s32 *, 0x100);
            } else {
block_7:
                var_4 = M2C_FIELD(temp_16, s32 *, 0xFC);
            }
        }
    }
    if (var_4 != 0) {
        temp_2 = func_003DD4E8(var_4, arg1 + 0x30, arg1 + 0x40, 0, arg5);
        if (temp_2 != 0) {
            *arg2 = D_0065F100;
            *arg3 = D_0065F110;
            *arg4 = D_0065F0F0;
            return temp_2;
        }
    }
    return 0;
}
