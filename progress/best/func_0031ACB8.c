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

M2C_UNK func_0031A020(void *, void *, void **, u32, u32, u32, s128 *, M2C_UNK, M2C_UNK); /* extern */
extern void *D_0055F988;

u32 func_0031ACB8(void *arg0, s128 *arg1, u32 arg2, s32 arg3, f32 fparg0) {
    u32 temp_2;
    u32 temp_3;
    u32 temp_9;
    u32 var_16;
    u32 var_5;
    u32 var_6;
    u32 var_8;
    void *temp_5;
    void *temp_5_2;

    var_8 = M2C_FIELD(arg0, u32 *, 4);
    var_16 = 0;
    if (var_8 != 0) {
        temp_5 = M2C_FIELD(arg0, void **, 0);
        if ((((s64) ((s64) M2C_FIELD(temp_5, u32 *, 0x74) << 0x20) >> 0x20) & 1) == 1) {
loop_2:
            var_16 += 1;
            if (var_16 < var_8) {
                if ((M2C_FIELD(((var_16 << 7) + temp_5), s32 *, 0x74) & 1) == 1) {
                    goto loop_2;
                }
            }
        }
    }
    temp_9 = M2C_FIELD(arg0, u32 *, 4);
    if (var_16 == temp_9) {
        var_8 = 0xFFFFFFFF;
        var_6 = 0xFFFFFFFF;
        var_5 = 0;
        if (var_16 != 0) {
loop_7:
            if (var_5 >= M2C_FIELD(arg0, u32 *, 8)) {
                temp_3 = M2C_FIELD(((var_5 << 7) + M2C_FIELD(arg0, void **, 0)), u32 *, 0x34);
                if (temp_3 < var_8) {
                    var_8 = temp_3;
                    var_6 = var_5;
                }
            }
            var_5 += 1;
            if (var_5 < temp_9) {
                goto loop_7;
            }
        }
        var_16 = var_6;
        if (var_6 == 0xFFFFFFFF) {
            return 0xFFFFFFFFU;
        }
        goto block_15;
    }
block_15:
    temp_5_2 = M2C_FIELD(arg0, void **, 0) + (var_16 << 7);
    temp_2 = M2C_FIELD(temp_5_2, u32 *, 0x24);
    M2C_FIELD(temp_5_2, u32 *, 0x28) = (u32) ((temp_2 >= arg2) ? arg2 : temp_2);
    M2C_FIELD(temp_5_2, f32 *, 0x2C) = fparg0;
    M2C_FIELD(temp_5_2, s128 *, 0x10) = (s128) *arg1;
    M2C_FIELD(temp_5_2, s32 *, 0x38) = arg3;
    M2C_FIELD(temp_5_2, s32 *, 0x34) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
    M2C_FIELD(temp_5_2, f32 *, 0x30) = 1.0f;
    func_0031A020(temp_5_2, temp_5_2, &D_0055F988, var_8, temp_9, arg2, arg1, 0x40400000, 0x3F800000);
    return var_16;
}
