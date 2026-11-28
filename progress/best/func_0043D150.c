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
M2C_UNK func_0044E6B8();  /* extern */
s32 func_004C7960();                            /* extern */
M2C_UNK func_004C9058(); /* extern */
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610840;
extern M2C_UNK D_006109B0;
extern s8 D_006109F0;
extern M2C_UNK D_00610CE8;
extern M2C_UNK D_00610D00;
extern M2C_UNK D_00610D18;
extern M2C_UNK D_00610D28;

void func_0043D150(void *arg0, s8 *arg1, s8 *arg2, s8 *arg3, s32 arg4) {
    s32 temp_16;
    s8 *var_18;

    var_18 = arg3;
    if (arg0 == NULL) {
        func_003543E8(&D_006107F8, 0xE3C, &D_00610840);
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        func_003543E8(&D_006107F8, 0xE3D, &D_006109B0);
    }
    if ((arg1 == NULL) || (*arg1 == 0)) {
        func_003543E8(&D_006107F8, 0xE3F, &D_00610CE8);
    }
    if ((arg2 == NULL) || (*arg2 == 0)) {
        func_003543E8(&D_006107F8, 0xE40, &D_00610D00);
    }
    if (var_18 == NULL) {
        func_003543E8(&D_006107F8, 0xE41, &D_00610D18);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x48) != 0) && (arg1 != NULL) && (*arg1 != 0) && (arg2 != NULL) && (*arg2 != 0)) {
        if (var_18 == NULL) {
            var_18 = &D_006109F0;
        }
        temp_16 = func_004C7960(arg2);
        if ((u32) (temp_16 + func_004C7960(var_18) + 5) < 0x201U) {
            func_004C9058(m2c_sp, &D_00610D28, arg2, var_18);
            func_0044E6B8(M2C_FIELD(arg0, s32 *, 0), arg1, m2c_sp, (arg4 == 0) ? 3 : 4);
        }
    }
}
