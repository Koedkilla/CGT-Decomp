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
M2C_UNK func_002AFFE0();                      /* extern */
M2C_UNK func_002B04E8(); /* extern */
M2C_UNK func_002B22B8(); /* extern */
M2C_UNK func_004CC238();             /* extern */

void func_002CD638(void *arg0) {
    s32 temp_8;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_16 != NULL) {
        M2C_FIELD(arg0, void **, 0x20) = NULL;
        func_004CC238(m2c_sp, 0x24);
        func_002B22B8(5, m2c_sp, M2C_FIELD(temp_16, s32 *, 0x34), 0, arg0 + 0x24, M2C_FIELD(temp_16, s32 *, 0x30), M2C_FIELD(temp_16, s32 *, 0x10));
        temp_8 = M2C_FIELD(temp_16, s32 *, 0x34);
        if (temp_8 & 0x10) {
            func_002B04E8(2, M2C_FIELD(temp_16, s32 *, 0xC), M2C_FIELD(temp_16, s32 *, 0x30), M2C_FIELD(temp_16, s32 *, 0x10), temp_8, 0);
        } else {
            func_002AFFE0(temp_16);
        }
    }
}
