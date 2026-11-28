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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_00459FF0(); /* extern */
extern M2C_UNK D_00613640;
extern M2C_UNK D_00613750;

void func_00459B20(void *arg0) {
    void *temp_3;

    if (arg0 == NULL) {
        func_003543E8(&D_00613640, 0xC44, &D_00613750);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x1EF0);
    if ((temp_3 != NULL) && (M2C_FIELD(temp_3, s32 *, 0x10) != 0)) {
        func_00459FF0(arg0, 1, M2C_FIELD(temp_3, s32 *, 0x10), M2C_FIELD(temp_3, s32 *, 0x18), 0x21, m2c_sp, 4, M2C_FIELD(temp_3, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x18D4));
    }
}
