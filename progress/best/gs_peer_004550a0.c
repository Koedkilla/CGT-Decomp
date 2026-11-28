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
s32 func_00447ED8();       /* extern */
s32 func_00448AD8();                          /* extern */
M2C_UNK func_00459FF0(); /* extern */
M2C_UNK func_0045A330();                 /* extern */
s32 func_004CC268();                  /* extern */
extern M2C_UNK D_00613640;
extern M2C_UNK D_00613750;
extern M2C_UNK D_00613780;
extern M2C_UNK D_00613790;
extern M2C_UNK D_006137A0;
extern M2C_UNK D_006137B0;
extern M2C_UNK D_006137B8;

void func_004550A0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2;
    s32 var_18;
    s32 var_19;
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00613640, 0x191, &D_00613750);
    }
    if (arg3 == 2) {
        func_0045A330(arg0, arg2);
    }
    if (arg2 != 0) {
        var_19 = func_00447ED8(arg2, &D_00613780, &D_00613790);
        var_18 = func_004CC268(func_00447ED8(arg2, &D_006137A0, &D_006137B0), &D_006137B8) == 0;
    } else {
        var_19 = 0;
        var_18 = 0;
    }
    var_2 = 0x64;
    if (M2C_FIELD(arg0, s32 *, 0x178C) != 0) {
        temp_2 = func_00448AD8(arg0 + 0xBA4);
        if (temp_2 != 0) {
            var_2 = (s32) ((temp_2 - (M2C_FIELD(arg0, s32 *, 0x174C) + M2C_FIELD(arg0, s32 *, 0x1758))) * 0x64) / temp_2;
        } else {
            var_2 = 0;
        }
    }
    func_00459FF0(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x1784), M2C_FIELD(arg0, s32 *, 0x1788), 3, m2c_sp, 0x14, -1, var_19, arg2, var_18, arg3, var_2);
}
