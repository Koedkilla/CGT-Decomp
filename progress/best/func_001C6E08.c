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

M2C_UNK *func_0028DE50();                        /* extern */
M2C_UNK func_00357430(); /* extern */
extern s32 D_00553CC0;
extern s32 D_00553CC4;
extern s32 D_00553CC8;
extern s32 D_00553CCC;
extern f32 D_00553CD0;
extern f32 D_00553CD4;
extern s32 D_00553CD8;
extern s32 D_00553CDC;
extern f32 D_00553CE0;
extern s32 D_0055F9AC;
extern M2C_UNK D_005F5608;
extern M2C_UNK D_005F5610;
extern M2C_UNK D_005F5780;
extern M2C_UNK D_005F57B0;
extern M2C_UNK D_005F5900;
extern M2C_UNK D_005F5920;
extern M2C_UNK D_005F5938;
extern M2C_UNK D_005F5968;
extern M2C_UNK D_005F5978;
extern M2C_UNK D_005F5990;
extern M2C_UNK D_005F59B8;
extern M2C_UNK D_005F59F0;
extern M2C_UNK D_005F5A10;

void func_001C6E08(void) {
    M2C_UNK *var_6;
    M2C_UNK *var_6_2;
    M2C_UNK *var_6_3;
    M2C_UNK *var_6_4;
    M2C_UNK *var_6_5;
    M2C_UNK *var_6_6;

    func_00357430(D_0055F9AC, &D_005F5900);
    if (D_00553CC0 != 0) {
        var_6 = &D_005F5608;
    } else {
        var_6 = &D_005F5610;
    }
    func_00357430(D_0055F9AC, &D_005F5920, var_6);
    if (D_00553CC8 != 0) {
        var_6_2 = &D_005F5608;
    } else {
        var_6_2 = &D_005F5610;
    }
    func_00357430(D_0055F9AC, &D_005F5938, var_6_2, &D_0055F9AC);
    if (D_00553CC4 != 0) {
        var_6_3 = &D_005F5608;
    } else {
        var_6_3 = &D_005F5610;
    }
    func_00357430(D_0055F9AC, &D_005F5968, var_6_3, &D_0055F9AC);
    if (D_00553CCC != 0) {
        var_6_4 = &D_005F5608;
    } else {
        var_6_4 = &D_005F5610;
    }
    func_00357430(D_0055F9AC, &D_005F5978, var_6_4, &D_0055F9AC);
    func_00357430(D_0055F9AC, &D_005F5990, func_0028DE50(D_00553CD0));
    func_00357430(D_0055F9AC, &D_005F59B8, func_0028DE50(D_00553CD4 * 0.01f));
    if (D_00553CD8 != 0) {
        var_6_5 = &D_005F5608;
    } else {
        var_6_5 = &D_005F5610;
    }
    func_00357430(D_0055F9AC, &D_005F5780, var_6_5);
    func_00357430(D_0055F9AC, &D_005F59F0, func_0028DE50(D_00553CE0));
    func_00357430(D_0055F9AC, &D_005F5A10, func_0028DE50(D_00553CE0));
    if (D_00553CDC != 0) {
        var_6_6 = &D_005F5608;
    } else {
        var_6_6 = &D_005F5610;
    }
    func_00357430(D_0055F9AC, &D_005F57B0, var_6_6);
}
