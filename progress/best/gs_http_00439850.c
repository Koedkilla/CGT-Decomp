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
M2C_UNK func_003543E8(); /* extern */
s32 func_00453920();             /* extern */
s32 func_004C8560();   /* extern */
s64 func_004C8A90();                             /* extern */
extern M2C_UNK D_006100E8;
extern M2C_UNK D_00610288;
extern M2C_UNK D_006102F8;
extern M2C_UNK D_00610320;

s32 func_00439850(void *arg0, void *arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_2;

    if (M2C_FIELD(arg0, s32 *, 4) < 0) {
        func_003543E8(&D_006100E8, 0x334, &D_00610288);
    }
    if (M2C_FIELD(arg0, s32 *, 4) >= M2C_FIELD(arg0, s64 *, 0x10)) {
        func_003543E8(&D_006100E8, 0x335, &D_006102F8);
    }
    if (M2C_FIELD(arg0, s32 *, 4) != ((s64) (func_004C8A90(M2C_FIELD(arg0, s32 *, 8)) << 0x20) >> 0x20)) {
        func_003543E8(&D_006100E8, 0x336, &D_00610320);
    }
loop_6:
    temp_2 = func_004C8560(m2c_sp, 1, 0x1000, M2C_FIELD(arg0, s32 *, 8));
    if ((temp_2 <= 0) || (temp_2_2 = M2C_FIELD(arg0, s32 *, 4) + temp_2, M2C_FIELD(arg0, s32 *, 4) = temp_2_2, ((M2C_FIELD(arg0, s64 *, 0x10) < temp_2_2) != 0))) {
        M2C_FIELD(arg1, s32 *, 0x34) = 0xE;
        M2C_FIELD(arg1, s32 *, 0xC0) = 1;
        return 0;
    }
    temp_2_3 = func_00453920(arg1, m2c_sp, temp_2);
    if (temp_2_3 != 0) {
        var_2 = 1;
        if (M2C_FIELD(arg0, s32 *, 4) != M2C_FIELD(arg0, s64 *, 0x10)) {
            if (temp_2_3 != 1) {
                var_2 = 2;
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_2;
            }
            goto loop_6;
        }
        return var_2;
    }
    return 0;
}
