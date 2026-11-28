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

M2C_UNK *func_0013C380();                    /* extern */
M2C_UNK func_001A8090();           /* extern */
extern M2C_UNK func_0037C748;

void func_0016F030(s32 arg0, s32 arg1) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;

    if (arg0 == 0) {
        func_001A8090(&func_0037C748 + 0x170);
        return;
    }
    temp_2 = func_0013C380(0x10);
    temp_2_2 = arg0 + 0x9B4;
    if (temp_2 == NULL) {
        func_001A8090(&func_0037C748 + 0x1C0, temp_2);
        return;
    }
    M2C_FIELD(temp_2, s32 *, 8) = arg1;
    temp_3 = M2C_FIELD(temp_2_2, M2C_UNK **, 4);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = temp_2_2;
    M2C_FIELD(temp_2, M2C_UNK **, 4) = temp_3;
    *temp_3 = temp_2;
    M2C_FIELD(temp_2_2, M2C_UNK **, 4) = temp_2;
}
