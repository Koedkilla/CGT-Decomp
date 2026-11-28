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
M2C_UNK func_0044BF50(); /* extern */
M2C_UNK func_0044C138(); /* extern */
extern M2C_UNK D_00614138;
extern M2C_UNK D_006141D8;
extern M2C_UNK func_0045BAB8;
extern M2C_UNK func_0045BB70;

void func_0045BC00(void *arg0) {
    s32 var_17;
    s32 var_3;
    void *temp_7;

    if (arg0 == NULL) {
        func_003543E8(&D_00614138, 0x1AA, &D_006141D8);
    }
    func_0044BF50(M2C_FIELD(arg0, s32 *, 0x18C4), &func_0045BAB8 + 0x10, arg0);
    var_17 = 0;
    var_3 = 0 * 4;
    do {
        temp_7 = arg0 + var_3;
        if ((M2C_FIELD(temp_7, s32 *, 0x390) != 0) || (M2C_FIELD(temp_7, s32 *, 0x384) != 0)) {
            func_0044BF50(M2C_FIELD(temp_7, s32 *, 0x18C8), &func_0045BB70, m2c_sp, temp_7, var_17);
        } else {
            func_0044C138(M2C_FIELD(temp_7, s32 *, 0x18C8), &func_0045BB70, m2c_sp, temp_7);
        }
        var_17 += 1;
        var_3 = var_17 * 4;
    } while (var_17 < 3);
}
