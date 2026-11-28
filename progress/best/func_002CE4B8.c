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

s32 func_002A0AE0();                     /* extern */
s32 func_002A48C8();                        /* extern */
M2C_UNK func_002A4920();                         /* extern */
s32 func_002A4980();                /* extern */
extern M2C_UNK D_0055EB58;

s32 func_002CE4B8(s32 arg0, void *arg1) {
    s32 temp_4;
    s32 temp_5;
    s32 var_17;
    s32 var_18;
    void *temp_16;

    temp_4 = arg0 * 0x50;
    temp_16 = temp_4 + &D_0055EB58;
    temp_5 = M2C_FIELD(arg1, s32 *, 0x10);
    if (temp_5 != M2C_FIELD(temp_16, s32 *, 0x18)) {
        return 0x16;
    }
    var_18 = func_002A48C8(temp_4, temp_5);
    if (M2C_FIELD(temp_16, s32 *, 8) == 0) {
loop_14:
        if (M2C_FIELD(temp_16, u8 *, 0x42) == 0) {
            var_17 = 0xB;
            if (M2C_FIELD(temp_16, s64 *, 0x20) != -1) {
                var_17 = func_002A0AE0(temp_16, (s32) M2C_FIELD(temp_16, s64 *, 0x20));
            }
            if (var_17 == 0xB) {
                if (M2C_FIELD(temp_16, s32 *, 8) == 0) {
                    if (M2C_FIELD(temp_16, s32 *, 0x10) != 0) {
                        goto block_18;
                    }
                    func_002A4920(var_18);
                    return 0;
                }
                goto block_19;
            }
            if (var_17 == 0) {
                if (M2C_FIELD(temp_16, s32 *, 8) == 0) {
                    goto loop_14;
                }
                goto block_19;
            }
            goto block_20;
        }
        if (M2C_FIELD(temp_16, s32 *, 0x10) != 0) {
block_18:
            M2C_FIELD(temp_16, s32 *, 8) = (s32) M2C_FIELD(temp_16, s32 *, 4);
            M2C_FIELD(temp_16, s32 *, 0x14) = M2C_FIELD(temp_16, s32 *, 0x10);
            M2C_FIELD(temp_16, s32 *, 4) = (s32) M2C_FIELD(temp_16, s32 *, 0xC);
            M2C_FIELD(temp_16, s32 *, 0x10) = 0;
            M2C_FIELD(temp_16, s32 *, 0xC) = 0;
            goto block_19;
        }
        func_002A4920(var_18);
        return 0xB;
    }
block_19:
    func_002A4920(var_18);
    var_17 = func_002A4980(M2C_FIELD(temp_16, s32 *, 8), M2C_FIELD(temp_16, s32 *, 0x14), arg1);
    var_18 = func_002A48C8();
    M2C_FIELD(temp_16, s32 *, 0x14) = 0;
    M2C_FIELD(temp_16, s32 *, 0xC) = (s32) M2C_FIELD(temp_16, s32 *, 8);
    M2C_FIELD(temp_16, s32 *, 8) = 0;
block_20:
    func_002A4920(var_18);
    return var_17;
}
