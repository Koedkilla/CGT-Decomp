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

s32 func_0028DE50();                             /* extern */
M2C_UNK func_0049D180();         /* extern */
M2C_UNK func_0049D388();                         /* extern */
s32 func_004C7960();                       /* extern */
M2C_UNK func_004C9058();   /* extern */
extern M2C_UNK D_00616028;
extern M2C_UNK D_00616030;
extern M2C_UNK D_00616038;
extern M2C_UNK D_007DE3DE;
extern M2C_UNK D_007DE3E0;

void func_0049D6B8(s32 arg0, s32 arg1, f32 *arg2, s32 arg3) {
    M2C_UNK *temp_16;
    f32 *var_19;
    f32 temp_f12;
    s32 var_18;

    func_004C9058(&D_007DE3E0, &D_00616028, arg1);
    var_19 = arg2;
    if (arg3 > 0) {
        var_18 = arg3;
        do {
            var_18 -= 1;
            temp_f12 = *var_19;
            temp_16 = func_004C7960(&D_007DE3E0) + &D_007DE3E0;
            var_19 += 4;
            func_004C9058(temp_16, &D_00616030, func_0028DE50(temp_f12));
        } while (var_18 != 0);
    }
    func_004C9058(func_004C7960(&D_007DE3E0) + &D_007DE3DE, &D_00616038);
    func_0049D388(arg0);
    func_0049D180(arg0, &D_007DE3E0, func_004C7960(&D_007DE3E0));
}
