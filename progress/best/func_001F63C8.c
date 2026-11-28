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
s32 func_001617C8();                          /* extern */
s32 func_00162158();         /* extern */
M2C_UNK func_00165120();                      /* extern */
M2C_UNK func_0022C6C0();                     /* extern */
s32 func_00348718();         /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_0055F980;

void func_001F63C8(void *arg0) {
    void *temp_17;
    void *temp_2;
    void *temp_4;

    if (M2C_FIELD(arg0, s32 *, 0x444) != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

        } else {
            func_00548A68(temp_4, m2c_sp);
        }
        temp_17 = arg0 + 0x2F0;
        if ((func_00348718(m2c_sp, temp_17, 0x42FA0000) == 0) && !(M2C_FIELD(arg0, s32 *, 8) & 0x10)) {
            if (func_001617C8(arg0) == 0) {
                if (((s32) M2C_FIELD(D_0055F980, s32 *, 0x1FC) >> 1) & 1) {
                    goto block_11;
                }
                if (func_00162158(arg0, temp_17, 0) == 0) {
                    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
                    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158), 6);
                }
            }
        } else {
block_11:
            func_00165120(arg0);
        }
    } else {
        func_0022C6C0(0);
    }
}
