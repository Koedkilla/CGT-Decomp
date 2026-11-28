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
s32 func_00439660();                  /* extern */
s32 func_00439850();                  /* extern */
s32 func_00439980();                  /* extern */
s32 func_00453920();             /* extern */
s32 func_004C7960();                          /* extern */
M2C_UNK func_004C9058(); /* extern */
extern M2C_UNK D_006100E8;
extern M2C_UNK D_00610120;
extern M2C_UNK D_00610388;
extern M2C_UNK D_006103A8;
extern M2C_UNK D_006103B0;
extern M2C_UNK D_006103B8;
extern M2C_UNK D_006103E8;
extern M2C_UNK D_00610410;
extern M2C_UNK D_00610440;
extern M2C_UNK D_00610498;

s32 func_00439A70(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK *var_5;
    M2C_UNK *var_6;
    M2C_UNK *var_6_2;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_2;
    s32 var_8;
    s32 var_9;
    void *temp_4;

    if (M2C_FIELD(arg0, s32 *, 4) == -1) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x100), s32 *, 0xC) != 0) {
            temp_4 = M2C_FIELD(arg0, void **, 0);
            temp_3 = M2C_FIELD(temp_4, s32 *, 0);
            if (temp_3 == 0) {
                if (arg2 != 0) {
                    var_6 = &D_006103E8;
                } else {
                    var_6 = &D_00610410;
                }
                func_004C9058(m2c_sp, &D_006103B8, var_6, M2C_FIELD(temp_4, s32 *, 4));
            } else if ((u32) (temp_3 - 1) >= 2U) {
                func_003543E8(&D_006100E8, 0x3DA, &D_00610120);
            } else {
                if (temp_3 != 1) {
                    var_8 = M2C_FIELD(temp_4, s32 *, 0x10);
                    var_9 = M2C_FIELD(temp_4, s32 *, 0x14);
                } else {
                    var_8 = M2C_FIELD(temp_4, s32 *, 0xC);
                    var_9 = M2C_FIELD(temp_4, s32 *, 0x10);
                }
                if (arg2 != 0) {
                    var_6_2 = &D_006103E8;
                } else {
                    var_6_2 = &D_00610410;
                }
                func_004C9058(m2c_sp, &D_00610440, var_6_2, M2C_FIELD(temp_4, s32 *, 4), var_8, var_9);
            }
        } else {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0) != 0) {
                func_003543E8(&D_006100E8, 0x3A7, &D_00610388);
            }
            if (arg2 != 0) {
                var_5 = &D_006103A8;
            } else {
                var_5 = &D_006103B0;
            }
            func_004C9058(m2c_sp, var_5, M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK **, 4));
        }
        temp_2 = func_00453920(arg1, m2c_sp, func_004C7960(m2c_sp));
        var_2 = 0;
        if (temp_2 != 0) {
            var_2 = 2;
            if (temp_2 != 2) {
                goto block_30;
            }
        }
        /* Duplicate return node #37. Try simplifying control flow for better match */
        return var_2;
    }
block_30:
    temp_3_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0);
    switch (temp_3_2) {                             /* irregular */
    case 0:
        return func_00439660();
    case 1:
        return func_00439850();
    default:
        func_003543E8(&D_006100E8, 0x3F3, &D_00610498);
        /* fallthrough */
    case 2:
        var_2 = func_00439980(arg0, arg1);
        return var_2;
    }
}
