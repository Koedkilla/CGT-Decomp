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
M2C_UNK func_00113050();                         /* extern */
void *func_0014EE88();          /* extern */
M2C_UNK func_00186F10();                    /* extern */
M2C_UNK func_0032FC98(); /* extern */
s128 *func_00360F30();                      /* extern */
extern s32 D_00551AB0;
extern s32 D_0055F9B0;
extern s32 D_0055F9D0;
extern M2C_UNK D_00627098;

void func_001953E0(s32 arg0) {
    void *temp_10;
    void *temp_16;
    void *temp_2;

    if (M2C_FIELD(func_0014EE88(&D_00627098, D_00551AB0), s32 *, 0x3E0) != 0) {
        if (*M2C_FIELD(func_0014EE88(&D_00627098, D_00551AB0), s32 **, 0x3E0) == 1) {
            temp_10 = M2C_FIELD(func_0014EE88(&D_00627098, D_00551AB0, *func_00360F30(D_0055F9D0, arg0)), void **, 0x3E0);
            temp_2 = M2C_FIELD(temp_10, void **, 0x4C);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *, M2C_UNK), 0x74)(temp_10 + M2C_FIELD(temp_2, s16 *, 0x70), m2c_sp, 1, 1, 0, 0, temp_10, 0x44480000);
            temp_16 = func_0014EE88(&D_00627098, D_00551AB0);
            func_00186F10(M2C_FIELD(temp_16, s32 *, 0x10), M2C_FIELD(func_0014EE88(&D_00627098, D_00551AB0), s32 *, 0x3E0));
            func_00113050(M2C_FIELD(func_0014EE88(&D_00627098, D_00551AB0), s32 *, 0x3E0));
        }
        func_0032FC98(D_0055F9B0, 0x5DC, 0x40, 0x40, 0xFF, 0, 1);
    }
}
