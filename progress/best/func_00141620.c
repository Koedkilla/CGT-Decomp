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

s32 func_00141708();                                /* extern */
M2C_UNK func_004C9058();    /* extern */
s32 func_004CC268();                        /* extern */
M2C_UNK func_004D7B10();         /* extern */
extern s32 D_00551B78;
extern M2C_UNK D_00551C30;
extern M2C_UNK D_005ED160;
extern M2C_UNK D_005ED680;
extern M2C_UNK D_005ED698;

void func_00141620(s32 arg0, s32 arg1) {
    s32 *temp_16;
    s32 *var_17;
    s32 *var_17_2;
    s32 temp_2;
    s32 temp_4;

    func_004D7B10(&D_005ED680, arg0);
    var_17 = &D_00551B78;
loop_1:
    temp_4 = M2C_FIELD(var_17, s32 *, 0);
    if (temp_4 != 0) {
        if (func_004CC268(temp_4, arg0) != 0) {
            var_17 += 8;
            goto loop_1;
        }
        var_17_2 = var_17 + 4;
        if (M2C_FIELD(var_17, s32 *, 4) == 0) {
            goto block_6;
        }
    } else {
block_6:
        var_17_2 = &D_00551B78;
    }
    temp_2 = func_00141708();
    temp_16 = (temp_2 * 4) + &D_00551C30;
    func_004D7B10(&D_005ED698, temp_2, *temp_16);
    func_004C9058(arg1, &D_005ED160, *temp_16, *var_17_2);
}
