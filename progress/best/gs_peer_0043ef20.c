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
void *func_0043DE00(); /* extern */
M2C_UNK func_004427A0();            /* extern */
M2C_UNK func_0044E468(); /* extern */
M2C_UNK func_0045B3F0();               /* extern */
u32 func_004C7960();                            /* extern */
extern M2C_UNK D_00610E80;
extern M2C_UNK D_00610EE8;
extern M2C_UNK D_00610F50;
extern M2C_UNK D_00611088;
extern M2C_UNK D_00611090;
extern M2C_UNK D_006110A8;
extern M2C_UNK D_006110B8;
extern M2C_UNK D_00611108;
extern M2C_UNK func_0043EDA8;

s32 func_0043EF20(s32 *arg0, u32 arg1, s8 *arg2, M2C_UNK *arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK *var_20;
    void *temp_2;

    var_20 = arg3;
    if (arg0 == NULL) {
        func_003543E8(&D_00610E80, 0x46E, &D_00610EE8);
    }
    if (arg1 >= 3U) {
        func_003543E8(&D_00610E80, 0x470, &D_006110B8);
    }
    if (arg4 == 0) {
        func_003543E8(&D_00610E80, 0x471, &D_00610F50);
    }
    if (arg2 == NULL) {
        func_003543E8(&D_00610E80, 0x475, &D_00611088);
    }
    if (*arg2 == 0) {
        func_003543E8(&D_00610E80, 0x476, &D_00611090);
    }
    if ((arg2 != NULL) && (*arg2 != 0)) {
        if (var_20 == NULL) {
            var_20 = &D_006110A8;
        }
        if (func_004C7960(arg2) >= 0x101U) {
            func_003543E8(&D_00610E80, 0x481, &D_00611108);
        }
        if (func_004C7960(arg2) < 0x101U) {
            temp_2 = func_0043DE00(arg0, 2, 0, arg4, arg5, arg6);
            if (temp_2 != NULL) {
                M2C_FIELD(temp_2, u32 *, 0x1C) = arg1;
                func_0045B3F0(arg0, m2c_sp);
                func_004427A0(arg0, arg1, arg2);
                func_0044E468(*arg0, arg2, var_20, m2c_sp, &func_0043EDA8, temp_2, 0);
                return 1;
            }
        }
        /* Duplicate return node #20. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
