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
M2C_UNK func_0036BC50();                     /* extern */
M2C_UNK func_0036C0A8();             /* extern */
void *func_0036DFF8();              /* extern */
M2C_UNK func_0036E068();                 /* extern */
M2C_UNK func_0036F410();  /* extern */
M2C_UNK func_00372660(); /* extern */
M2C_UNK func_00374AD0();        /* extern */
extern u8 D_005623E8;

void func_0036C960(void *arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_4;
    void *temp_2;

    temp_17 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_17 == 0xA) {
        func_0036BC50(0xB);
        func_0036C0A8(arg0, 1);
        func_0036F410(M2C_FIELD(arg0, s32 *, 0x11C) + 0x238, m2c_sp, temp_17, 0, 0);
    }
    if (arg1 != 0) {
        temp_2 = func_0036DFF8(M2C_FIELD(arg0, s32 *, 0x11C) + 0x238, 0xC, D_005623E8);
        M2C_FIELD(temp_2, u8 *, 2) = (u8) (M2C_FIELD(temp_2, u8 *, 2) | 1);
        temp_4 = M2C_FIELD(arg0, s32 *, 0x120);
        if (temp_4 != 0) {
            func_00374AD0(temp_4, temp_2, 0);
        } else {
            func_00372660(M2C_FIELD(arg0, s32 *, 0x11C), 0, temp_2, 8, 1, 0, 0);
        }
        func_0036E068(M2C_FIELD(arg0, s32 *, 0x11C) + 0x238, temp_2);
    }
}
