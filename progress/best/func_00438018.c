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

M2C_UNK func_00437CB8();              /* extern */
M2C_UNK func_00437D80();              /* extern */
M2C_UNK func_00437E20();              /* extern */
M2C_UNK func_00437F40();              /* extern */
s32 func_004C7C60();   /* extern */
extern M2C_UNK D_0060FF40;
extern M2C_UNK D_0060FF50;
extern M2C_UNK D_0060FF60;
extern M2C_UNK D_0060FF70;

void func_00438018(M2C_UNK *arg0, s32 arg1) {
    *(arg0 + arg1) = 0;
    if (func_004C7C60(&D_0060FF40, (M2C_UNK *)8) == 0) {
        func_00437CB8(arg0, arg1);
        return;
    }
    if ((func_004C7C60(arg0, &D_0060FF50, 9) == 0) || (func_004C7C60(arg0, &D_0060FF50, 9) == 0)) {
        func_00437D80(arg0, arg1);
        return;
    }
    if (func_004C7C60(arg0, &D_0060FF60, 8) == 0) {
        func_00437E20(arg0, arg1);
        return;
    }
    if (func_004C7C60(arg0, &D_0060FF70, 8) == 0) {
        func_00437F40(arg0, arg1);
    }
}
