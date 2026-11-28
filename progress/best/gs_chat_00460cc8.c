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
M2C_UNK func_0044BE88(); /* extern */
u32 func_004C7960();                            /* extern */
extern M2C_UNK D_006146D0;
extern M2C_UNK D_006147B0;
extern M2C_UNK D_00614B68;
extern M2C_UNK D_00614B78;
extern M2C_UNK D_00614B90;
extern M2C_UNK D_00614BB0;
extern M2C_UNK D_00614BC0;
extern M2C_UNK D_00614BD8;
extern M2C_UNK func_00460A10;

void func_00460CC8(void *arg0, s8 *arg1, s8 *arg2) {
    if (arg0 == NULL) {
        func_003543E8(&D_006146D0, 0x377, &D_006147B0);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006146D0, 0x379, &D_00614B68);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_006146D0, 0x379, &D_00614B78);
    }
    if (func_004C7960(arg1) >= 0x80U) {
        func_003543E8(&D_006146D0, 0x379, &D_00614B90);
    }
    if (arg2 == NULL) {
        func_003543E8(&D_006146D0, 0x37A, &D_00614BB0);
    }
    if (*arg2 == 0) {
        func_003543E8(&D_006146D0, 0x37A, &D_00614BC0);
    }
    if (func_004C7960(arg2) >= 0x80U) {
        func_003543E8(&D_006146D0, 0x37A, &D_00614BD8);
    }
    func_0044BE88(M2C_FIELD(arg0, s32 *, 0x80C), &func_00460A10, m2c_sp, arg0, arg1, arg2);
}
