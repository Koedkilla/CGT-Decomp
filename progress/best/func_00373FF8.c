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
void *func_0036DFF8();         /* extern */
M2C_UNK func_0036E068();                 /* extern */
M2C_UNK func_0036EBA0(); /* extern */
M2C_UNK func_0036F260();              /* extern */
M2C_UNK func_003731A0();             /* extern */
s8 func_00374530();                      /* extern */
extern M2C_UNK D_006062F0;

s32 func_00373FF8(void *arg0, void *arg1, s32 arg2) {
    s32 sp4;
    s32 sp8;
    s8 temp_2;
    void *temp_2_2;

    func_0036F260(&D_006062F0, arg2 + 4);
    temp_2 = func_00374530(arg0, arg2);
    if (temp_2 != 0xFF) {
        func_003731A0(arg0, temp_2, M2C_FIELD(arg1, s32 *, 0xC));
        temp_2_2 = func_0036DFF8(M2C_FIELD(arg0, s32 *, 0x20A8) + 0x238, 4, 0);
        M2C_FIELD(temp_2_2, s8 *, 8) = temp_2;
        M2C_FIELD(temp_2_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_2_2, u8 *, 2) = (u8) (M2C_FIELD(temp_2_2, u8 *, 2) | 1);
        sp4 = 1;
        sp8 = 0;
        func_0036EBA0(M2C_FIELD(arg0, s32 *, 0x20A8) + 0x238, arg2, temp_2_2, m2c_sp, &sp4, 0, &sp8, 1, 0x10);
        func_0036E068(M2C_FIELD(arg0, s32 *, 0x20A8) + 0x238, temp_2_2);
    }
    return 1;
}
