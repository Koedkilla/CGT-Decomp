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
s32 func_0017F890(); /* extern */
s32 func_00181950(); /* extern */
extern M2C_UNK func_0037D818;

void func_0018EE60(void *arg0) {
    s32 temp_10;
    s32 temp_10_2;
    s32 temp_11;
    s32 temp_4;
    s32 temp_6;
    s32 temp_9;
    s32 temp_9_2;
    s32 temp_9_3;
    void *temp_15;
    void *temp_19;
    void *temp_21;
    void *temp_23;

    M2C_FIELD(arg0, s32 *, 0x4D0) = 2;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x5AC);
    M2C_FIELD(arg0, s32 *, 0x920) = 0;
    if (temp_4 < M2C_FIELD(arg0, s32 *, 0x930)) {
        M2C_FIELD(arg0, s32 *, 0x930) = (s32) (temp_4 / 20);
    }
    temp_23 = arg0 + 0x9B0;
    temp_9 = M2C_FIELD(arg0, s32 *, 0x9C0);
    temp_19 = arg0 + 0x58;
    temp_6 = M2C_FIELD(arg0, s32 *, 0x92C);
    M2C_FIELD(arg0, s32 *, 0x910) = func_0017F890(0, temp_19, m2c_sp, 8, 0x48, temp_9, 9, (s64) M2C_FIELD(arg0, s32 *, 0x5A0), 0xB, (s64) M2C_FIELD(arg0, s32 *, 0x5A4), 0xE, (s64) M2C_FIELD(arg0, s32 *, 0x92C), 0x10, (s64) M2C_FIELD(arg0, s32 *, 0x5B0), 0x6D, (s64) M2C_FIELD(arg0, s32 *, 0x9C4), 0x48, (s64) temp_9, 0x6C, (u64) ((s64) (arg0 + 0x990) << 0x20) >> 0x20, 0x39, (u64) ((s64) temp_23 << 0x20) >> 0x20);
    temp_10 = M2C_FIELD(arg0, s32 *, 0x5A4);
    temp_11 = M2C_FIELD(arg0, s32 *, 0x5B0);
    temp_9_2 = M2C_FIELD(arg0, s32 *, 0x9C0);
    temp_21 = arg0 + 0x940;
    temp_15 = arg0 + 0x950;
    M2C_FIELD(arg0, s32 *, 0x914) = func_0017F890(0, temp_19, m2c_sp, 8, 0x48, temp_9_2, temp_10, (s64) temp_11, 9, M2C_FIELD(arg0, s32 *, 0x5A0) + temp_6, 0xB, (s64) temp_10, 0xE, M2C_FIELD(arg0, s32 *, 0x5AC) - temp_6, 0x10, (s64) temp_11, 0x6D, (s64) M2C_FIELD(arg0, s32 *, 0x9C4), 0x48, (u64) temp_9_2, 0x6C, (u64) (arg0 + 0x9A0), 0x39, (s64) temp_23);
    temp_9_3 = M2C_FIELD(arg0, s32 *, 0x980);
    temp_10_2 = M2C_FIELD(arg0, s32 *, 0x938);
    M2C_FIELD(arg0, s32 *, 0x918) = func_00181950(0, temp_19, m2c_sp, 0x13, 0x48, temp_9_3, temp_10_2, 0x43, 9, M2C_FIELD(arg0, s32 *, 0x92C) - ((s32) M2C_FIELD(arg0, s32 *, 0x930) >> 1), 0xB, (s64) M2C_FIELD(arg0, s32 *, 0x5A4), 0xE, (s64) M2C_FIELD(arg0, s32 *, 0x930), 0x10, (s64) M2C_FIELD(arg0, s32 *, 0x934), 0x61, (s64) temp_21, 0x5C, (s64) temp_21, 0x62, (s64) temp_15, 0x5D, (s64) temp_15, 0x43, (s64) M2C_FIELD(arg0, s32 *, 0x964), 0x44, (s64) M2C_FIELD(arg0, s32 *, 0x968), 0x45, (s64) M2C_FIELD(arg0, s32 *, 0x96C), 0x46, (s64) M2C_FIELD(arg0, s32 *, 0x970), 0x3C, (s64) M2C_FIELD(arg0, s32 *, 0x974), 0x3E, (s64) M2C_FIELD(arg0, s32 *, 0x978), 0x40, (s64) M2C_FIELD(arg0, s32 *, 0x97C), 0x42, (s64) temp_9_3, 0x11, 1, 0x48, (s64) temp_10_2, 0x66, (s64) (&func_0037D818 + 0x50));
}
