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
M2C_UNK func_004C8D88();              /* extern */
M2C_UNK func_004C9058(); /* extern */
M2C_UNK func_004D7B10(); /* extern */
s32 func_004DC0F8(); /* extern */
extern M2C_UNK D_005610B0;
extern M2C_UNK D_00603B70;
extern M2C_UNK D_00603CC8;
extern M2C_UNK D_00603CE0;
extern M2C_UNK D_00603CF8;
extern M2C_UNK D_00603D00;
extern M2C_UNK D_00603D28;
extern M2C_UNK D_00603D60;
extern M2C_UNK D_00603D68;
extern M2C_UNK D_0063E1D8;

s32 func_00345038(s32 arg1, M2C_UNK *arg2, s32 arg3, s32 arg4) {
    void *sp80;
    M2C_UNK *var_3;
    M2C_UNK *var_6;
    s32 temp_2;
    s32 var_16;
    u32 var_4;

    var_16 = arg3;
    if ((arg2 != NULL) && (var_16 == 0)) {
        var_3 = arg2;
        var_4 = 0;
        if ((M2C_FIELD(arg2, u8 *, 0) != 0) || (M2C_FIELD(arg2, u8 *, 1) != 0)) {
loop_4:
            var_4 += 1;
            var_3 += 1;
            var_16 += 1;
            if (var_4 < 0xFBU) {
                if ((M2C_FIELD(var_3, u8 *, 0) != 0) || (M2C_FIELD(var_3, u8 *, 1) != 0)) {
                    goto loop_4;
                }
            }
        }
        var_16 += 1;
        func_004C8D88(&D_00603CC8, var_16);
    }
    func_004C9058(m2c_sp, &D_00603B70, &D_0063E1D8, arg1);
    var_6 = arg2;
    if (arg2 == NULL) {
        var_6 = &D_00603CF8;
    }
    func_004D7B10(&D_00603CE0, m2c_sp, var_6);
    sp80 = NULL;
    temp_2 = func_004DC0F8(m2c_sp, var_16, arg2, &sp80);
    if (temp_2 < 0) {
        func_004D7B10(&D_00603D00, (void *) temp_2);
        if (temp_2 != -0xC8) {

        } else {
            func_004D7B10(&D_00603D28);
        }
        func_004D7B10(&D_00603D60);
        return 0;
    }
    M2C_FIELD((&D_005610B0 + (arg4 * 0x24)), s32 *, 0x20) = temp_2;
    func_004D7B10(&D_00603D68, sp80);
    return 1;
}
