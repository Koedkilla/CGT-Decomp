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
s32 func_00447D48();                             /* extern */
M2C_UNK func_0044BD20();                 /* extern */
void *func_0044BDD0();                   /* extern */
extern M2C_UNK D_006120A8;
extern M2C_UNK D_006120F0;

void func_00448CC0(s32 arg0, s32 arg1) {
    s32 temp_2_2;
    void *temp_2;

    temp_2 = func_0044BDD0(func_00447D48(arg1), m2c_sp);
    if (temp_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_2, s32 *, 4) - 1;
        M2C_FIELD(temp_2, s32 *, 4) = temp_2_2;
        if (temp_2_2 == 0) {
            func_0044BD20(func_00447D48(arg0), m2c_sp);
        }
        return;
    }
    func_003543E8(&D_006120A8, 0xF4, &D_006120F0);
}
