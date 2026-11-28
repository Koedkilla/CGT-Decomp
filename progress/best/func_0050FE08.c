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

M2C_UNK func_004C71CC();               /* extern */
s32 func_004C7960();                            /* extern */
s32 func_00505F60();                        /* extern */
M2C_UNK func_00505F90();                    /* extern */
extern s8 D_0061FC10;

void func_0050FE08(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    s32 temp_16;
    s32 temp_20;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_3;
    s32 var_19;
    s32 var_2;
    s8 *temp_4;
    void *temp_18;
    void *var_16;

    var_19 = arg3;
    if (arg0 != 0) {
        if ((arg1 != NULL) && (var_19 != 0)) {
            temp_20 = M2C_FIELD(arg1, s32 *, 0x34);
            temp_3 = M2C_FIELD(arg1, s32 *, 0x30) + var_19;
            if (temp_20 < temp_3) {
                temp_16 = M2C_FIELD(arg1, s32 *, 0x38);
                temp_2 = temp_3 + 8;
                if (temp_16 != 0) {
                    M2C_FIELD(arg1, s32 *, 0x34) = temp_2;
                    temp_2_2 = func_00505F60(temp_2 * 0x10);
                    M2C_FIELD(arg1, s32 *, 0x38) = temp_2_2;
                    func_004C71CC(temp_2_2, temp_16, temp_20 * 0x10);
                    func_00505F90(arg0, temp_16);
                } else {
                    temp_2_3 = var_19 + 8;
                    M2C_FIELD(arg1, s32 *, 0x30) = 0;
                    M2C_FIELD(arg1, s32 *, 0x34) = temp_2_3;
                    M2C_FIELD(arg1, s32 *, 0x38) = func_00505F60(arg0, temp_2_3 * 0x10);
                }
            }
            var_16 = arg2;
            if (var_19 > 0) {
                do {
                    temp_18 = M2C_FIELD(arg1, s32 *, 0x38) + (M2C_FIELD(arg1, s32 *, 0x30) * 0x10);
                    if (M2C_FIELD(var_16, s8 **, 8) == NULL) {
                        M2C_FIELD(var_16, s8 **, 8) = &D_0061FC10;
                    }
                    temp_4 = M2C_FIELD(var_16, s8 **, 8);
                    var_2 = -1;
                    if (*temp_4 == 0) {
                        M2C_FIELD(temp_18, s32 *, 0xC) = 0;
                    } else {
                        M2C_FIELD(temp_18, s32 *, 0xC) = func_004C7960(temp_4);
                        var_2 = M2C_FIELD(var_16, s32 *, 0);
                    }
                    M2C_FIELD(temp_18, s32 *, 0) = var_2;
                    var_19 -= 1;
                    M2C_FIELD(temp_18, s8 **, 8) = (s8 *) M2C_FIELD(var_16, s8 **, 8);
                    temp_2_4 = M2C_FIELD(var_16, s32 *, 4);
                    var_16 += 0x10;
                    M2C_FIELD(temp_18, s32 *, 4) = temp_2_4;
                    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (M2C_FIELD(arg1, s32 *, 0x30) + 1);
                } while (var_19 != 0);
            }
        }
    }
}
