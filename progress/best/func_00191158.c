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

M2C_UNK func_001A8090(); /* extern */
extern M2C_UNK func_0037D988;

void func_00191158(void *arg0) {
    s32 temp_6;
    s32 temp_7;
    s32 temp_8;
    s32 temp_9;
    s64 temp_2;
    s64 temp_5_2;
    s64 var_17;
    u64 temp_2_2;
    u64 temp_3;
    u64 temp_5;
    void *var_16;

    var_16 = arg0 + 0x10;
    var_17 = 0;
    temp_5 = M2C_FIELD(arg0, u64 *, 0);
    temp_2 = M2C_FIELD(arg0, s64 *, 8);
    func_001A8090(&func_0037D988 + 0x28, (s64) ((temp_5 & 0x7FFF) << 0x20) >> 0x20, (s64) (((temp_5 >> 0xF) & 1) << 0x20) >> 0x20, (s64) ((s64) M2C_FIELD(arg0, u16 *, 2) << 0x20) >> 0x20, (s64) (((temp_5 >> 0x20) & 0x3FFF) << 0x20) >> 0x20, (s64) (((temp_5 >> 0x2E) & 1) << 0x20) >> 0x20, (s64) (((temp_5 >> 0x2F) & 0x7FF) << 0x20) >> 0x20, (s64) (((temp_5 >> 0x3A) & 3) << 0x20) >> 0x20, (s32) (temp_5 >> 0x3C), (s32) (temp_2 >> 0x20), (s32) ((s64) ((temp_2 & (0xFFFF0000U >> 0x20)) << 0x20) >> 0x20));
    temp_3 = M2C_FIELD(arg0, u64 *, 0);
    if (((temp_3 >> 0x3C) * ((s64) ((temp_3 & 0x7FFF) << 0x20) >> 0x20)) != 0) {
        do {
            temp_6 = M2C_FIELD(var_16, s32 *, 0xC);
            temp_7 = M2C_FIELD(var_16, s32 *, 8);
            temp_5_2 = var_17;
            temp_8 = M2C_FIELD(var_16, s32 *, 4);
            temp_9 = M2C_FIELD(var_16, s32 *, 0);
            var_17 += 1;
            var_16 += 0x10;
            func_001A8090(&func_0037D988 + 0x88, temp_5_2, (s64) temp_6, (s64) temp_7, (s64) temp_8, (s64) temp_9);
            temp_2_2 = M2C_FIELD(arg0, u64 *, 0);
        } while (var_17 < ((temp_2_2 >> 0x3C) * ((s64) ((temp_2_2 & 0x7FFF) << 0x20) >> 0x20)));
    }
}
