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
M2C_UNK func_003C7180();                      /* extern */
M2C_UNK func_003C7AE0();             /* extern */
M2C_UNK func_003C8368(); /* extern */
s32 func_004C6338();                  /* extern */
s32 func_004C6360();                          /* extern */
M2C_UNK func_004C71CC();         /* extern */
extern M2C_UNK D_00563EA8;
extern M2C_UNK D_00563EAC;

void func_003C6F28(void *arg0, void **arg1, s32 arg2) {
    s32 sp100;
    M2C_UNK temp_5_2;
    M2C_UNK temp_7;
    s32 temp_3;
    s32 var_2;
    s32 var_2_3;
    s32 var_2_4;
    u32 temp_18;
    u32 temp_2_3;
    u32 var_2_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_5;
    void *var_16;

    temp_18 = arg2 & 0xFFFF;
    temp_2 = *arg1;
    temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
    sp100 = temp_3;
    temp_2_2 = temp_2 + 4;
    *arg1 = temp_2_2;
    func_004C71CC(m2c_sp, temp_2_2, sp100);
    *(m2c_sp + temp_3) = 0;
    temp_5 = *arg1 + temp_3;
    *arg1 = temp_5;
    M2C_FIELD(arg0, s32 *, 0x10) = func_004C6338(m2c_sp, temp_5);
    var_2 = temp_18 < 0x20U;
    if (temp_18 < 0xCU) {
        M2C_FIELD(arg0, s32 *, 0x10) = func_004C6360(m2c_sp);
        var_2 = temp_18 < 0x20U;
    }
    var_2_2 = temp_18 - 0x1F;
    if (var_2 == 0) {
        M2C_FIELD(arg0, M2C_UNK *, 0x14) = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
        *arg1 += 4;
        var_2_2 = temp_18 - 0x1F;
    }
    if (var_2_2 < 0x16U) {
        temp_7 = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
        D_00563EA8 = temp_7;
        temp_3_2 = *arg1;
        *arg1 = temp_3_2 + 4;
        temp_5_2 = M2C_UNALIGNED32(M2C_FIELD(temp_3_2, M2C_UNK *, 4));
        D_00563EAC = temp_5_2;
        *arg1 += 4;
        func_003C8368(arg0, temp_5_2, &D_00563EAC, temp_7);
    }
    var_2_3 = temp_18 < 0x2EU;
    if (temp_18 >= 0x23U) {
        M2C_FIELD(arg0, u32 *, 0x1C) = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
        *arg1 += 4;
        if (temp_18 < 0x2FU) {
            M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) & ~2 & ~1);
        }
        var_2_3 = temp_18 < 0x2EU;
        if (temp_18 < 0x38U) {
            M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) & 0xFF7FFFFF);
            var_2_3 = temp_18 < 0x2EU;
        }
    }
    if (var_2_3 != 0) {
        var_16 = M2C_FIELD(arg0, void **, 8);
        if (var_16 != NULL) {
            var_2_4 = M2C_FIELD(var_16, s32 *, 0xC);
loop_14:
            if ((var_2_4 != 0) && ((((u32) M2C_FIELD(var_16, u32 *, 0x1C) >> 8) & 1) == 1)) {
                temp_2_3 = (M2C_FIELD(arg0, u32 *, 0x1C) & ~0x100) | 0x100;
                M2C_FIELD(arg0, u32 *, 0x1C) = temp_2_3;
                if (!(temp_2_3 & 0x100)) {
                    func_003C7AE0(arg0, 0);
                }
            }
            var_16 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                var_2_4 = M2C_FIELD(var_16, s32 *, 0xC);
                goto loop_14;
            }
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0xC) != 0) && ((((u32) M2C_FIELD(arg0, u32 *, 0x1C) >> 7) & 1) == 1)) {
        func_003C7180(arg0);
    }
    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) & 0xFFF7FFFF);
}
