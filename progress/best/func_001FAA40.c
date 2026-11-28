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
M2C_UNK func_00113050();                      /* extern */
M2C_UNK func_0013C5A0();                /* extern */
M2C_UNK func_001FCBB0();                    /* extern */
extern void *D_00551AC8;
extern s32 D_0055F9D8;

void func_001FAA40(void *arg0) {
    s16 temp_5;
    s32 temp_6;

    temp_6 = (((((0xFFF7 << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF;
    M2C_FIELD(arg0, s64 *, 0x770) = (s64) (M2C_FIELD(arg0, s64 *, 0x770) & temp_6);
    M2C_FIELD(arg0, s64 *, 0x1380) = (s64) (M2C_FIELD(arg0, s64 *, 0x1380) & ~1);
    func_0013C5A0(-2, temp_6);
    if (!(((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x25) & 0xFF & 1)) {
        temp_5 = M2C_FIELD(arg0, s16 *, 0x11E0);
        if (temp_5 != -1) {
            func_001FCBB0(D_0055F9D8, temp_5);
        }
    }
    if (D_00551AC8 != NULL) {
        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32), 0xC)(0x49, m2c_sp, M2C_FIELD(arg0, s32 *, 4));
    }
    func_00113050(arg0);
}
