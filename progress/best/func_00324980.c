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

s128 *func_00360F30(s32, s32);                      /* extern */
s32 func_00361080(s32, s32);                        /* extern */
extern s32 D_0055F9D0;

void func_00324980(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s128 temp_2;
    s32 temp_17;
    s32 var_18;
    s32 var_5;
    void *temp_16;

    var_5 = arg1;
    temp_17 = var_5;
    var_18 = 0;
    temp_16 = M2C_FIELD(arg0, s32 *, 8) + (arg3 * 0x210);
    if (temp_17 != -1) {
loop_2:
        var_18 += 1;
        var_5 = func_00361080(D_0055F9D0, var_5);
        if (var_5 != -1) {
            if (var_5 != temp_17) {
                goto loop_2;
            }
        }
    }
    M2C_FIELD(temp_16, M2C_UNK32 *, 0x58) = 0;
    M2C_FIELD(temp_16, s32 *, 4) = (s32) (M2C_FIELD(temp_16, s32 *, 4) | 4);
    M2C_FIELD(temp_16, s32 *, 0x44) = var_18;
    M2C_FIELD(temp_16, M2C_UNK32 *, 0x5C) = (M2C_UNK32) M2C_FIELD(temp_16, M2C_UNK32 *, 0x58);
    M2C_FIELD(temp_16, f32 *, 0x4C) = 0.1f;
    M2C_FIELD(temp_16, s32 *, 0x48) = temp_17;
    if (temp_17 != -1) {
        temp_2 = *func_00360F30(D_0055F9D0, temp_17);
        M2C_FIELD(temp_16, s128 *, 0x20) = temp_2;
        M2C_FIELD(temp_16, s128 *, 0x30) = temp_2;
    }
    M2C_FIELD(temp_16, s32 *, 0x40) = (s32) (arg2 | 0x20);
    M2C_FIELD(temp_16, s32 *, 4) = (s32) (M2C_FIELD(temp_16, s32 *, 4) & 0xFFFFFF7F);
}
