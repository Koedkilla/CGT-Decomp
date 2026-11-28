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
M2C_UNK func_00172370(); /* extern */
s32 func_001816F8();                                /* extern */
s32 func_001818B0();                                /* extern */
s32 func_001CE5A0();                 /* extern */
s32 func_001D0828(); /* extern */
M2C_UNK func_001D1118();    /* extern */
M2C_UNK func_001D1330();             /* extern */
extern void *D_00551AC8;
extern void *D_0055F980;

void func_001D0690(void *arg0, f32 fparg0) {
    s32 sp8;
    s32 temp_2;
    s32 temp_2_2;

    if (fparg0 != 0.0f) {
        if (((M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1) || (D_00551AC8 == NULL) || (sp8 = 1, M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, void *, s32, s32), 0xC)(0x2F, m2c_sp, D_00551AC8, -1, M2C_FIELD(arg0, s32 *, 4)), (sp8 != 0))) && ((temp_2 = func_001816F8(), (temp_2 != 1)) || (func_00172370(arg0, 1, 0, M2C_FIELD(arg0, s32 *, 0x134)), (func_001818B0() != temp_2))) && (func_001CE5A0(arg0, 0) != 0)) {
            func_001D1330(arg0, 0);
            func_001D1118(arg0, 0, -1);
        }
    } else if (((M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1) || ((func_001D0828(arg0, 0, 0, 0x43480000) != 1) && !(M2C_FIELD(arg0, s32 *, 0x50) & 2))) && ((temp_2_2 = func_001816F8(), (temp_2_2 != 1)) || (func_00172370(arg0, 0, 0, M2C_FIELD(arg0, s32 *, 0x134)), (func_001818B0() != temp_2_2)))) {
        func_001D1118(arg0, 1, -1);
        func_001CE5A0(arg0, 1);
        func_001D1330(arg0, 0);
    }
}
