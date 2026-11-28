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
M2C_UNK func_003F4E60();            /* extern */
s32 func_00416E30();         /* extern */
extern void *D_0055F930;

void func_003F4EE0(void *arg0) {
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s64 temp_6;
    s64 temp_6_2;
    s64 temp_6_3;
    s64 var_3;
    void *temp_7;
    void *temp_7_2;
    void *temp_7_3;
    void *temp_7_4;

    temp_7 = arg0 + 0xB80;
    M2C_FIELD(arg0, s32 *, 0x7EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x7F0) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x33C) == 0xFF) {
        M2C_FIELD(temp_7, s32 *, 0xC) = 0;
        var_3 = 0x04000000;
        goto block_8;
    }
    temp_5 = func_00416E30(M2C_FIELD(D_0055F930, s32 *, 0x2C), M2C_FIELD(arg0, u8 *, 0x33C), temp_7, m2c_sp);
    M2C_FIELD(arg0, s64 *, 0x9D0) = (s64) (M2C_FIELD(arg0, s64 *, 0x9D0) | 0x7C000000);
    func_003F4E60(arg0, temp_5, 0x7C000000);
    temp_7_2 = arg0 + 0xBD0;
    if (M2C_FIELD(arg0, u8 *, 0x33D) == 0xFF) {
        var_3 = 0x8000 << 0x10;
        M2C_FIELD(temp_7_2, s32 *, 0xC) = 0;
        goto block_8;
    }
    temp_6 = 0xF800 << 0x14;
    temp_5_2 = func_00416E30(M2C_FIELD(D_0055F930, s32 *, 0x2C), M2C_FIELD(arg0, u8 *, 0x33D), temp_7_2, m2c_sp);
    M2C_FIELD(arg0, s64 *, 0x9D0) = (s64) (M2C_FIELD(arg0, s64 *, 0x9D0) | temp_6);
    func_003F4E60(arg0, temp_5_2, temp_6);
    temp_7_3 = arg0 + 0xC20;
    if (M2C_FIELD(arg0, u8 *, 0x33E) == 0xFF) {
        var_3 = 0x8000 << 0x15;
        M2C_FIELD(temp_7_3, s32 *, 0xC) = 0;
        goto block_8;
    }
    temp_6_2 = 0xF800 << 0x19;
    temp_5_3 = func_00416E30(M2C_FIELD(D_0055F930, s32 *, 0x2C), M2C_FIELD(arg0, u8 *, 0x33E), temp_7_3, m2c_sp);
    M2C_FIELD(arg0, s64 *, 0x9D0) = (s64) (M2C_FIELD(arg0, s64 *, 0x9D0) | temp_6_2);
    func_003F4E60(arg0, temp_5_3, temp_6_2);
    temp_7_4 = arg0 + 0xC70;
    if (M2C_FIELD(arg0, u8 *, 0x33F) == 0xFF) {
        M2C_FIELD(temp_7_4, s32 *, 0xC) = 0;
        var_3 = 0x8000 << 0x1A;
block_8:
        M2C_FIELD(arg0, s64 *, 0x9D0) = (s64) (M2C_FIELD(arg0, s64 *, 0x9D0) | var_3);
        return;
    }
    temp_6_3 = 0xF800 << 0x1E;
    temp_5_4 = func_00416E30(M2C_FIELD(D_0055F930, s32 *, 0x2C), M2C_FIELD(arg0, u8 *, 0x33F), temp_7_4, m2c_sp);
    M2C_FIELD(arg0, s64 *, 0x9D0) = (s64) (M2C_FIELD(arg0, s64 *, 0x9D0) | temp_6_3);
    func_003F4E60(arg0, temp_5_4, temp_6_3);
}
