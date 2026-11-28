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
M2C_UNK func_0042AE88();                     /* extern */
s32 func_0044D548();                      /* extern */
M2C_UNK func_0044D638();                  /* extern */
M2C_UNK func_004512D8();      /* extern */
M2C_UNK func_0045FD00(); /* extern */
s32 func_0045FE48();                     /* extern */
s32 func_004627D8();           /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern s8 D_006124A8;
extern M2C_UNK D_00612918;
extern M2C_UNK D_00612B98;
extern M2C_UNK func_0044EB98;

void func_0044EE10(s32 *arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_16;
    s8 *var_16;

    var_16 = arg1;
    if (((arg0 != NULL) || (func_003543E8(&D_006123C0, 0x829, &D_00612408), (arg0 != NULL))) && (*arg0 != 0)) {
        if (arg2 == 0) {
            func_003543E8(&D_006123C0, 0x82D, &D_00612918);
        }
        if (var_16 == NULL) {
            var_16 = &D_006124A8;
        }
        if ((*var_16 != 0) && (func_0045FE48(arg0, var_16) != 0)) {
            func_0045FD00(arg0, var_16, &func_0044EB98 + 0x20, m2c_sp, arg2, arg3);
            return;
        }
        func_004512D8(arg0 + 0x1C, &D_00612B98, var_16);
        temp_16 = func_004627D8(arg0, (*var_16 != 0) ? var_16 : NULL, arg2, arg3);
        if (arg4 != 0) {
            do {
                func_0044D638(arg0, temp_16);
                func_0042AE88(0xA);
            } while (func_0044D548(arg0, temp_16) != 0);
        }
    }
}
