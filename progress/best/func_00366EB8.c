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
M2C_UNK func_00368588(); /* extern */
M2C_UNK func_0036A9D0();                            /* extern */
s32 func_00375448();                         /* extern */
s32 func_004D50E0(); /* extern */
M2C_UNK func_004D5170();                /* extern */
s32 func_004D51D0();                                /* extern */
M2C_UNK func_004D6210();                /* extern */
extern s32 D_00562294;
extern M2C_UNK D_006058C8;
extern M2C_UNK D_0062B2F0;
extern M2C_UNK D_00644400;
extern M2C_UNK func_003666D0;

void func_00366EB8(void) {
    s32 temp_2;

    if (func_00375448(1) == 0) {
        func_00368588(2, 0, &D_006058C8, 0);
    } else {
        func_00368588(0, 0, &D_006058C8, 0);
    }
    func_0036A9D0();
    func_004D5170(func_004D51D0(), 0x3C);
    temp_2 = func_004D50E0(m2c_sp, &D_0062B2F0, 0x1000, 0x3C, &func_003666D0, &D_00644400, 0x1000, &D_0062B2F0, 0x3C, 0);
    D_00562294 = temp_2;
    func_004D6210(temp_2, 0);
}
