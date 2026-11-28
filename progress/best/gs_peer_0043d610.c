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
M2C_UNK func_0043D390();        /* extern */
M2C_UNK func_0043D578();       /* extern */
M2C_UNK func_004C9058(); /* extern */
extern M2C_UNK D_00610DD8;
extern M2C_UNK D_00610E18;
extern M2C_UNK D_00610E20;
extern M2C_UNK D_00610E28;
extern M2C_UNK D_00610E50;
extern s32 D_007A7708;

void func_0043D610(s32 arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK var_7;

    if (arg0 == 0) {
        func_003543E8(&D_00610DD8, 0xBA, &D_00610E18);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_00610DD8, 0xBB, &D_00610E20);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_00610DD8, 0xBC, &D_00610E28);
    }
    if (D_007A7708 != 0) {
        func_0043D390(arg2, m2c_sp, 0);
        var_7 = 0x58;
    } else {
        func_0043D578(arg2, arg3, arg4 & 0xFFFF, m2c_sp);
        var_7 = 0x4D;
    }
    func_004C9058(arg0, &D_00610E50, arg1, var_7, m2c_sp, var_7);
}
