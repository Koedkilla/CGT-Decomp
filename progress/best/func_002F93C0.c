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

s32 func_002F9550(); /* extern */
s32 func_002FAF68();   /* extern */
s32 func_00426208(); /* extern */
M2C_UNK func_004C7374();    /* extern */
extern void *D_0055F71C;
extern s32 D_0055F7B8;
extern s32 D_0055F7BC;
extern s128 D_00639A50;
extern M2C_UNK D_007A63A0;

s32 func_002F93C0(s32 arg0, void *arg1, s128 *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6) {
    s32 temp_16;
    s32 var_16_2;
    s32 var_2;
    void *var_16;
    void *var_5;

    var_16 = arg1;
    if (var_16 != NULL) {
        if (M2C_FIELD(arg1, void **, 0x1C0) != NULL) {
            var_5 = M2C_FIELD(arg1, void **, 0x1C0);
loop_3:
            if (M2C_FIELD(var_5, void **, 0x1C0) != NULL) {
                var_5 = M2C_FIELD(var_5, void **, 0x1C0);
                goto loop_3;
            }
            var_16 = var_5;
        }
    }
    func_004C7374(arg4, 0, 0x120);
    D_0055F7B8 = 0;
    D_0055F7BC += 1;
    D_00639A50 = *arg2;
    var_16_2 = func_002F9550(arg0, var_16, arg2, arg3, arg4, arg5, arg6, &D_00639A50);
    if (!(arg5 & 0x8000)) {
        var_16_2 |= func_002F9550(arg0, D_0055F71C, arg2, arg3, arg4, arg5, 0);
    }
    if (var_16_2 == 0) {
        M2C_FIELD(arg4, f32 *, 0xF8) = 1e10f;
    }
    temp_16 = var_16_2 | func_002FAF68(arg0, arg2, arg3, arg4, arg5);
    var_2 = temp_16;
    if (!(arg5 & 0x400)) {
        var_2 = temp_16 | func_00426208(&D_007A63A0, arg2, arg3, arg4, arg5);
    }
    return var_2;
}
