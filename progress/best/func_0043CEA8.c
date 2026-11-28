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
M2C_UNK func_0043C920(); /* extern */
M2C_UNK func_0043D150(); /* extern */
s32 func_0043D330();                          /* extern */
M2C_UNK func_004422C0();                      /* extern */
M2C_UNK func_00442318();                      /* extern */
M2C_UNK func_00442D70();                      /* extern */
M2C_UNK func_00454188();             /* extern */
M2C_UNK func_004C9058();      /* extern */
s32 func_004F83F0();                             /* extern */
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610840;
extern M2C_UNK D_006109B0;
extern M2C_UNK D_006109F0;
extern M2C_UNK D_00610BD0;
extern M2C_UNK D_00610C60;
extern M2C_UNK D_00610CB0;
extern M2C_UNK D_00610CB8;

void func_0043CEA8(void *arg0, M2C_UNK *arg1, s32 arg2) {
    s32 sp20;
    M2C_UNK *var_16;

    var_16 = arg1;
    if (arg0 == NULL) {
        func_003543E8(&D_006107F8, 0xD5C, &D_00610840);
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        func_003543E8(&D_006107F8, 0xD5D, &D_006109B0);
    }
    if ((M2C_FIELD(arg0, s8 *, 0x60) != 0) && (M2C_FIELD(arg0, s32 *, 0x48) != 0) && ((M2C_FIELD(arg0, s32 *, 0x398) != 0) || (func_003543E8(&D_006107F8, 0xD6B, &D_00610C60), (M2C_FIELD(arg0, s32 *, 0x398) != 0))) && ((M2C_FIELD(arg0, s32 *, 0xB40) != 0) || (func_003543E8(&D_006107F8, 0xD71, &D_00610BD0), (M2C_FIELD(arg0, s32 *, 0xB40) != 0)))) {
        if (var_16 == NULL) {
            var_16 = &D_006109F0;
        }
        func_0043D150(arg0, arg0 + 0x282, &D_00610CB0, var_16, 0);
        sp20 = M2C_FIELD(arg0, s32 *, 0x54);
        func_004C9058(m2c_sp, &D_00610CB8, func_004F83F0(sp20 & (-1U >> 0x20)));
        func_0043C920(arg0, 2, m2c_sp, 0);
        M2C_FIELD(arg0, s32 *, 0xB44) = 1;
        func_00442D70(arg0);
        if (func_0043D330(arg0) != 0) {
            func_00454188(arg0, 5);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0xAF0) != 0) {
            if (!(arg2 & 1)) {
                M2C_FIELD(arg0, s32 *, 0xB38) = arg2;
                func_00442318(arg0);
            } else {
                func_004422C0(arg0);
            }
        }
    }
}
