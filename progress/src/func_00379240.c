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

s32 func_00375448();                         /* extern */
M2C_UNK func_00378EB8();                            /* extern */
M2C_UNK func_004C9058(); /* extern */
M2C_UNK func_004D7B10();             /* extern */
extern M2C_UNK D_00552328;
extern s32 D_005627B0;
extern M2C_UNK D_00606C10;
extern M2C_UNK D_00606C20;
extern M2C_UNK D_00606C28;
extern M2C_UNK D_00606C30;
extern M2C_UNK D_00606C38;
extern M2C_UNK D_00606C40;
extern s8 D_0064A300;

void func_00379240(void) {
    func_00378EB8();
    func_004D7B10(&D_00606C10);
    if (func_00375448(0) == 0) {
        D_0064A300 = 0;
    } else if (func_00375448(0) == 2) {
        func_004C9058(&D_0064A300, &D_00606C20, &D_00606C28, &D_00552328);
    } else {
        func_004C9058(&D_0064A300, &D_00606C30, &D_00606C38);
    }
    func_004D7B10(&D_00606C40, &D_0064A300);
    D_005627B0 = 1;
}
