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
M2C_UNK func_003720F0();    /* extern */
M2C_UNK func_004A8C98();              /* extern */
s32 func_004AB3B8();                     /* extern */
extern void *D_005627C8;

s32 func_004AA6E8(void *arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_2;
    s32 temp_4_3;
    s32 var_18;
    s32 var_20;
    s32 var_5;
    void *temp_2_2;
    void *temp_4;
    void *temp_4_2;

    if (!(M2C_FIELD(arg0, u8 *, 0x68) & 1)) {
        return 0;
    }
    var_20 = 0;
    var_18 = 0;
loop_3:
    temp_17 = var_18 * 0x14;
    temp_2 = func_004AB3B8(arg0 + (temp_17 + 4), arg1);
    if (temp_2 != 1) {
        var_18 += 1;
        goto block_17;
    }
    temp_2_2 = temp_17 + arg0;
    if ((((u32) M2C_FIELD(temp_2_2, u32 *, 0x14) >> 8) & 1) != temp_2) {
        var_18 += 1;
block_17:
        if (var_18 < 3) {
            goto loop_3;
        }
    } else {
        temp_4 = temp_2_2 + 4;
        var_5 = 0;
        M2C_FIELD(temp_4, s32 *, 0x10) = (s32) (M2C_FIELD(temp_4, s32 *, 0x10) & ~0x100);
loop_10:
        temp_4_2 = *(s32 *)((var_5 * 4) + M2C_FIELD(arg0, s32 *, 0));
        if (((u32) M2C_FIELD(temp_4_2, u32 *, 0x34) >> 5) & 1) {
            func_004A8C98(temp_4_2, (var_18 * 0x14) + arg0 + 0x14);
            temp_4_3 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
            if (temp_4_3 != 0) {
                func_003720F0(temp_4_3, (var_18 * 0x14) + arg0 + 0x14, m2c_sp, 0);
            }
        } else {
            var_5 += 1;
            if (var_5 < 2) {
                goto loop_10;
            }
        }
        var_20 = 1;
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) - 1);
    }
    return var_20;
}
