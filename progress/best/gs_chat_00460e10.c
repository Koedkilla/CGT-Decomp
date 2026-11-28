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
void *func_0044BDD0();           /* extern */
M2C_UNK func_0045D238(); /* extern */
u32 func_004C7960();                            /* extern */
M2C_UNK func_004C7E28();    /* extern */
extern M2C_UNK D_006146D0;
extern M2C_UNK D_006147B0;
extern M2C_UNK D_006147D0;
extern M2C_UNK D_006147E0;
extern M2C_UNK D_006149A0;
extern M2C_UNK D_006149F8;
extern M2C_UNK D_00614A08;
extern M2C_UNK D_00614A18;

void func_00460E10(void *arg0, s8 *arg1, s8 *arg2, u32 arg3, s32 arg4) {
    M2C_UNK sp1E0;
    s8 sp25F;
    s8 *sp2C0;
    s8 *sp2C4;
    s32 sp2C8;
    s32 temp_2_3;
    s32 var_2;
    s32 var_2_2;
    void *temp_2;
    void *temp_2_2;

    if (arg0 == NULL) {
        func_003543E8(&D_006146D0, 0x38C, &D_006147B0);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006146D0, 0x38E, &D_006149F8);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_006146D0, 0x38E, &D_00614A08);
    }
    if (func_004C7960(arg1) >= 0x80U) {
        func_003543E8(&D_006146D0, 0x38E, &D_00614A18);
    }
    if (arg2 == NULL) {
        func_003543E8(&D_006146D0, 0x38F, &D_006147D0);
    }
    var_2 = arg3 < 4U;
    if (*arg2 == 0) {
        func_003543E8(&D_006146D0, 0x38F, &D_006147E0);
        var_2 = arg3 < 4U;
    }
    if (var_2 == 0) {
        func_003543E8(&D_006146D0, 0x390, &D_006149A0);
    }
    func_004C7E28(m2c_sp, arg2, 0x101);
    temp_2 = func_0044BDD0(M2C_FIELD(arg0, s32 *, 0x80C), m2c_sp, 0);
    if (temp_2 != NULL) {
        func_004C7E28(&sp1E0, arg1, 0x80);
        sp25F = 0;
        temp_2_2 = func_0044BDD0(M2C_FIELD(temp_2, s32 *, 0x134), &sp1E0);
        if (temp_2_2 != NULL) {
            temp_2_3 = M2C_FIELD(temp_2_2, s32 *, 0xDC);
            if (arg4 != 0) {
                var_2_2 = temp_2_3 | arg3;
            } else {
                var_2_2 = temp_2_3 & ~arg3;
            }
            M2C_FIELD(temp_2_2, s32 *, 0xDC) = var_2_2;
            if (M2C_FIELD(temp_2, s32 *, 0x120) != 0) {
                sp2C4 = arg1;
                sp2C0 = arg2;
                sp2C8 = M2C_FIELD(temp_2_2, s32 *, 0xDC);
                func_0045D238(arg0, 0xB, M2C_FIELD(temp_2, s32 *, 0x120), &sp2C0, M2C_FIELD(temp_2, s32 *, 0x130), 0, arg2, 0xC);
            }
        }
    }
}
