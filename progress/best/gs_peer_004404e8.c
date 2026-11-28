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
M2C_UNK func_0042AF60();              /* extern */
s32 func_00441328();                    /* extern */
M2C_UNK func_0044BC58();              /* extern */
M2C_UNK func_0044BDD0();              /* extern */
M2C_UNK func_004C7E28();    /* extern */
extern M2C_UNK D_006111D0;
extern M2C_UNK D_006112B0;
extern M2C_UNK D_006113A8;
extern M2C_UNK D_006113B0;
extern M2C_UNK D_006113C0;
extern M2C_UNK D_006113E0;
extern M2C_UNK D_006113E8;
extern M2C_UNK D_006113F8;

void func_004404E8(void *arg0, s8 *arg1, s8 *arg2) {
    M2C_UNK sp40;
    s8 sp7F;

    if (arg0 == NULL) {
        func_003543E8(&D_006111D0, 0x3FA, &D_006112B0);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006111D0, 0x3FC, &D_006113A8);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_006111D0, 0x3FD, &D_006113B0);
    }
    if (func_00441328(arg0, arg1) == 0) {
        func_003543E8(&D_006111D0, 0x3FE, &D_006113C0);
    }
    if (arg2 == NULL) {
        func_003543E8(&D_006111D0, 0x3FF, &D_006113E0);
    }
    if (*arg2 == 0) {
        func_003543E8(&D_006111D0, 0x400, &D_006113E8);
    }
    if (func_00441328(arg0, arg2) == 0) {
        func_003543E8(&D_006111D0, 0x401, &D_006113F8);
    }
    func_004C7E28(m2c_sp, arg1, 0x40);
    func_0042AF60(m2c_sp, 0);
    func_004C7E28(&sp40, arg2, 0x40);
    sp7F = 0;
    func_0042AF60(&sp40);
    func_0044BC58(M2C_FIELD(arg0, s32 *, 0xAE8), m2c_sp);
    func_0044BDD0(M2C_FIELD(arg0, s32 *, 0xAE8), m2c_sp);
}
