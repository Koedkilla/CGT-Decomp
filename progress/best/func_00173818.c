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

s32 func_0016B5D0();                        /* extern */
s32 func_001738D8();       /* extern */
extern M2C_UNK func_00332C90;

s32 func_00173818(void *arg0, void *arg1, void *arg2) {
    s32 temp_4;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_7_3;
    s32 temp_7_4;

    M2C_FIELD(&func_00332C90, M2C_UNK (**)(), 0x150)();
    if (func_0016B5D0(arg1 + 0x40C30, arg2 + 0x40C30) == 0) {
        M2C_FIELD(arg0, s64 *, 0x40C30) = (s64) M2C_FIELD(arg1, s64 *, 0x40C30);
        M2C_FIELD(arg0, s64 *, 0x40C38) = (s64) M2C_FIELD(arg1, s64 *, 0x40C38);
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
    }
    temp_7_2 = M2C_FIELD(arg1, s32 *, 0x40C40);
    if (temp_7_2 != M2C_FIELD(arg2, s32 *, 0x40C40)) {
        M2C_FIELD(arg0, s32 *, 0x40C40) = temp_7_2;
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
    }
    temp_7 = M2C_FIELD(arg1, s32 *, 0x40C1C);
    if (temp_7 != M2C_FIELD(arg2, s32 *, 0x40C1C)) {
        M2C_FIELD(arg0, s32 *, 0x40C1C) = temp_7;
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
        temp_7_3 = M2C_FIELD(arg1, s32 *, 0x40C20);
        if (temp_7_3 != M2C_FIELD(arg2, s32 *, 0x40C20)) {
            M2C_FIELD(arg0, s32 *, 0x40C20) = temp_7_3;
            M2C_FIELD(arg0, s32 *, 0x98) = 2;
        }
        temp_7_4 = M2C_FIELD(arg1, s32 *, 0x40C14);
        if (temp_7_4 != M2C_FIELD(arg2, s32 *, 0x40C14)) {
            M2C_FIELD(arg0, s32 *, 0x40C14) = temp_7_4;
            M2C_FIELD(arg0, s32 *, 0x98) = 2;
        }
        temp_4 = M2C_FIELD(arg1, s32 *, 0x40C18);
        if (temp_4 != M2C_FIELD(arg2, s32 *, 0x40C18)) {
            M2C_FIELD(arg0, s32 *, 0x40C18) = temp_4;
            M2C_FIELD(arg0, s32 *, 0x98) = 2;
        }
        return 1;
    }
    return func_001738D8();
}
