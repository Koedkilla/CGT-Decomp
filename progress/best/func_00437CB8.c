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

s32 func_00437668();            /* extern */
s32 func_00437C00();           /* extern */
M2C_UNK func_004381C0(); /* extern */
void *func_0044B0D0();                      /* extern */
s32 func_004CA018();                             /* extern */
extern s32 D_005691B8;
extern M2C_UNK D_0060FEF0;
extern M2C_UNK D_0060FEF8;
extern M2C_UNK D_0060FF00;

void func_00437CB8(M2C_UNK *arg0) {
    s32 temp_17;
    s32 temp_18;
    s32 temp_19;
    s32 temp_2;

    temp_19 = func_004CA018(func_00437668(&D_0060FEF0));
    temp_17 = func_004CA018(func_00437668(arg0, &D_0060FEF8));
    temp_18 = func_00437668(arg0, &D_0060FF00);
    temp_2 = func_00437C00(0, temp_17, 0);
    if (temp_2 != -1) {
        M2C_FIELD(func_0044B0D0(D_005691B8, temp_2), s32 *, 8) = temp_19;
        func_004381C0(temp_2, temp_19 > 0, 0, temp_18, 0);
    }
}
