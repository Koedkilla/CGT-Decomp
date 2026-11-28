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
M2C_UNK func_0049D928();              /* extern */
M2C_UNK func_0049D978();              /* extern */
M2C_UNK func_0049DB78();      /* extern */
M2C_UNK func_0049DC00();            /* extern */
M2C_UNK func_0049DDB0(); /* extern */
extern M2C_UNK D_00616138;
extern M2C_UNK D_00616148;
extern M2C_UNK D_00616158;
extern M2C_UNK D_00616160;
extern M2C_UNK D_00616168;
extern M2C_UNK D_00616170;
extern M2C_UNK D_00616178;

void func_0049F0A0(s32 arg0) {
    s32 sp20;
    s32 var_17;

    var_17 = 0;
    func_0049DC00(&D_00616138, &sp20);
    func_0049D928(arg0, &D_00616148);
    if (sp20 > 0) {
        do {
            func_0049DB78(arg0, &D_00616158, m2c_sp);
            var_17 += 1;
            func_0049DDB0(arg0, &D_00616160, m2c_sp, 6);
            func_0049DB78(arg0, &D_00616168, m2c_sp);
            func_0049DDB0(arg0, &D_00616170, m2c_sp, 3);
            func_0049DB78(arg0, &D_00616178, m2c_sp);
        } while (var_17 < sp20);
    }
    func_0049D978(arg0, &D_00616158);
    func_0049D978(arg0);
}
