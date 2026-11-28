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
M2C_UNK func_00178D80(); /* extern */
s32 func_00181698();                                /* extern */
s32 func_00181880();                                /* extern */
s32 func_001818B0();                                /* extern */
M2C_UNK func_001CD0E0();    /* extern */
s32 func_0028DD88();                   /* extern */
M2C_UNK func_002F1F70();                         /* extern */
s32 func_00311670();                     /* extern */
M2C_UNK func_00319D08();                            /* extern */
extern void *D_0055F988;

void func_001CCE98(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    f32 temp_f0;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    s32 var_4;
    s32 var_4_2;
    void *temp_2_3;

    if (!(fparg0 <= 0.0f) && !(M2C_FIELD(arg0, s32 *, 8) & 0x8000)) {
        var_2 = 1;
        if (!(M2C_FIELD(arg0, f32 *, 0x58) <= 0.0f)) {
            var_2 = 0;
        }
        if ((var_2 == 0) || (arg3 != 0)) {
            temp_2 = func_00181698();
            if ((temp_2 == 1) && (arg4 == 0)) {
                var_4 = 0xFFFFFFFF;
                if (arg1 != NULL) {
                    var_4 = M2C_FIELD(arg1, s32 *, 4);
                }
                func_00178D80(4, m2c_sp, 0, 0, func_0028DD88(var_4, fparg0 * 100.0f, var_4), arg2, 3);
                if (func_001818B0() != temp_2) {
                    goto block_11;
                }
            } else {
block_11:
                temp_f0 = M2C_FIELD(arg0, f32 *, 0x58) - fparg0;
                M2C_FIELD(arg0, f32 *, 0x58) = temp_f0;
                if (temp_f0 <= 0.0f) {
                    M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
                    temp_2_2 = func_00181698();
                    if ((temp_2_2 == 1) && (func_00181880() == temp_2_2)) {
                        var_4_2 = 0xFFFFFFFF;
                        if (arg1 != NULL) {
                            var_4_2 = M2C_FIELD(arg1, s32 *, 4);
                        }
                        func_00178D80(4, m2c_sp, 1, 0, var_4_2, arg2, 2);
                    }
                    func_001CD0E0(arg0, arg1, arg2, arg3);
                    if (arg3 == 0) {
                        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x400);
                        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(D_0055F988, s32 *, 0x14) + 0x12C);
                    } else {
                        func_002F1F70(M2C_FIELD(arg0, s32 *, 0x2C));
                        if (func_00311670(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0x2C)) == 0) {
                            temp_2_3 = M2C_FIELD(arg0, void **, 0x4C);
                            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x1C)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x18), 0, 0);
                        }
                        func_00319D08();
                        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & 0xFFFFFBFF);
                    }
                }
            }
        }
    }
}
