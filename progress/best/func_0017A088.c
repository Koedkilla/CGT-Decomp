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

s32 func_0016CE98();                          /* extern */
s32 func_0016EF50();     /* extern */
M2C_UNK func_0016EFD0();                    /* extern */
M2C_UNK func_0017BB38();                      /* extern */
extern M2C_UNK func_0017A9E0;
extern M2C_UNK func_00332C90;

void func_0017A088(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC8C) != 0) {
        func_0016EFD0(func_0016CE98(), M2C_FIELD(arg0, s32 *, 0xC8C));
        M2C_FIELD(arg0, s32 *, 0xC8C) = 0;
    }
    if ((arg1 != 0) && (M2C_FIELD(arg0, u32 *, 0xCC8) != 0)) {
        M2C_FIELD(arg0, s32 *, 0xC8C) = func_0016EF50(func_0016CE98(arg0), M2C_FIELD(arg0, u32 *, 0xCC8), arg0, &func_0017A9E0);
        M2C_FIELD(arg0, s32 *, 0xBC8) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x9C) != arg1) {
        M2C_FIELD(&func_00332C90, M2C_UNK (**)(void *, s32), 0x17C)(arg0, arg1);
        if (arg1 == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x910) != 0) {
                func_0017BB38(arg0);
            }
        }
    }
}
