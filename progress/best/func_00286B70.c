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
s32 func_0010A130();                  /* extern */
u32 func_0010A190();             /* extern */
M2C_UNK func_00386268(); /* extern */
M2C_UNK func_003BD638();            /* extern */
extern s32 D_005560C4;
extern s32 D_005560CC;
extern s32 D_005560D4;
extern M2C_UNK D_006236B0;

void func_00286B70(void *arg0, s32 arg1, void *arg2, void *arg3) {
    s32 sp0;
    s32 temp_16;
    s32 temp_2;
    s32 temp_3_2;
    u32 temp_6;
    void *temp_3;

    temp_16 = arg1 & 0xFFFF;
    sp0 = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x7C);
    func_00386268(&D_006236B0, M2C_FIELD(temp_3, s32 *, 0x124), M2C_FIELD(temp_3, s32 *, 0x120), temp_16, m2c_sp);
    temp_2 = func_0010A130(&D_006236B0, temp_16);
    if (temp_2 != -1) {
        temp_6 = func_0010A190(&D_006236B0, sp0, temp_2);
        M2C_FIELD(arg2, s32 *, 0x1C) = (s32) (M2C_FIELD(arg2, s32 *, 0x1C) | 0x8000);
        temp_3_2 = M2C_FIELD(arg3, s32 *, 0x1C) & 0xFFFF7FFF;
        M2C_FIELD(arg3, s32 *, 0x1C) = temp_3_2;
        switch (temp_6) {                           /* irregular */
        case 1:
            M2C_FIELD(arg3, s32 *, 0x1C) = (s32) ((temp_3_2 & 0xFFFF7FFF) | 0x8000);
            func_003BD638(arg3, D_005560D4, temp_6);
            break;
        case 2:
            M2C_FIELD(arg3, s32 *, 0x1C) = (s32) ((temp_3_2 & 0xFFFF7FFF) | 0x8000);
            func_003BD638(arg3, D_005560CC, temp_6);
            break;
        case 3:
            M2C_FIELD(arg3, s32 *, 0x1C) = (s32) ((temp_3_2 & 0xFFFF7FFF) | 0x8000);
            func_003BD638(arg3, D_005560C4, temp_6);
            break;
        }
    }
}
