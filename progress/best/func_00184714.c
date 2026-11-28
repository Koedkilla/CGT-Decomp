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
s32 func_0016B5D0();                     /* extern */
M2C_UNK func_0016C7F8(); /* extern */
M2C_UNK func_00184E90();                      /* extern */
extern M2C_UNK func_00332C90;

s32 func_00184714(void *arg0, void *arg1, void *arg2) {
    s32 sp400;
    s64 sp408;
    s32 temp_3_2;
    s32 temp_4_2;
    s32 var_18;
    s32 var_2;
    s64 temp_3;
    s64 temp_4;
    void *temp_7;
    void *var_4;

    var_18 = M2C_FIELD(&func_00332C90, s32 (**)(), 0x150)();
    var_4 = arg1 + 0x1270;
    if (func_0016B5D0(arg1 + 0x1230, arg2 + 0x1230) == 0) {
        M2C_FIELD(arg0, s64 *, 0x1240) = (s64) M2C_FIELD(arg0, s64 *, 0x1230);
        M2C_FIELD(arg0, s64 *, 0x1248) = (s64) M2C_FIELD(arg0, s64 *, 0x1238);
        temp_4 = M2C_FIELD(arg1, s64 *, 0x1230);
        M2C_FIELD(arg0, s64 *, 0x1230) = temp_4;
        temp_3 = M2C_FIELD(arg1, s64 *, 0x1238);
        M2C_FIELD(arg0, s64 *, 0x1238) = temp_3;
        if (M2C_FIELD(arg0, s32 *, 0x538) != 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), M2C_UNK (**)(void *), 0x110)(arg0);
        } else {
            M2C_FIELD(arg0, s64 *, 0x1250) = temp_4;
            M2C_FIELD(arg0, s64 *, 0x1258) = temp_3;
        }
        var_18 = 1;
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
        var_4 = arg1 + 0x1270;
    }
    if (func_0016B5D0(var_4, arg2 + 0x1270) == 0) {
        temp_7 = arg0 + 0x1270;
        M2C_FIELD(arg0, s64 *, 0x1270) = (s64) M2C_FIELD(arg1, s64 *, 0x1270);
        var_18 = 1;
        M2C_FIELD(arg0, s64 *, 0x1278) = (s64) M2C_FIELD(arg1, s64 *, 0x1278);
        func_0016C7F8(M2C_FIELD(arg0, s32 *, 0x910), m2c_sp, 1, temp_7, 0x39, (s64) temp_7);
    }
    temp_3_2 = M2C_FIELD(arg1, s32 *, 0x1260);
    if (temp_3_2 != M2C_FIELD(arg2, s32 *, 0x1260)) {
        M2C_FIELD(arg0, s32 *, 0x1260) = temp_3_2;
        func_00184E90(arg0);
        var_18 = 1;
        sp400 = 0x48;
        sp408 = (s64) M2C_FIELD(arg0, s32 *, 0x1260);
        func_0016C7F8(M2C_FIELD(arg0, s32 *, 0x910), &sp400, 1);
    }
    temp_4_2 = M2C_FIELD(arg1, s32 *, 0x1280);
    var_2 = var_18;
    if (temp_4_2 != M2C_FIELD(arg2, s32 *, 0x1280)) {
        M2C_FIELD(arg0, s32 *, 0x1280) = temp_4_2;
        var_2 = 1;
    }
    return var_2;
}
