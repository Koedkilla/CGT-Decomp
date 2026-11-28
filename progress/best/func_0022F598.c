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

M2C_UNK func_00231928(void *, s128 *, s32);         /* extern */
M2C_UNK func_00317A48(void *, s32);                 /* extern */
M2C_UNK func_004BFEE0(void *, s32);                 /* extern */

void func_0022F598(void *arg0, s128 *arg1, s32 arg2) {
    void *temp_3;
    void *temp_7;

    temp_7 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x40);
    temp_3 = M2C_FIELD(temp_7, void **, 0x1C4);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, s128, M2C_UNK, void *), 0x2C)(temp_7 + M2C_FIELD(temp_3, s16 *, 0x28), *arg1, 0, temp_7);
    func_00317A48(arg0, arg2);
    if (((((s64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF) != 3) && (~M2C_FIELD(arg0, s32 *, 0x48C) != 0)) {
        func_00231928(arg0, arg1, arg2);
    }
    M2C_FIELD(arg0, s128 *, 0x4B0) = (s128) *arg1;
    func_004BFEE0(arg0 + 0x4C0, arg2);
}
