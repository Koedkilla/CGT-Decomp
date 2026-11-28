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
void *func_002B1EF8(); /* extern */
M2C_UNK func_002CB170(); /* extern */
M2C_UNK func_004CC238();             /* extern */
extern s32 D_0055CF6C;
extern M2C_UNK D_0055D030;
extern M2C_UNK D_0055D040;
extern M2C_UNK D_0055D050;

void func_002B22B8(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    void *temp_20;
    void *temp_2;

    temp_20 = M2C_FIELD(arg1, void **, 4);
    if (D_0055CF6C != 0) {
        func_004CC238(m2c_sp, 0x78);
        temp_2 = func_002B1EF8(arg0, arg1, m2c_sp, 0x78, arg2 | 0x40, arg3);
        if (temp_2 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_2, void **, 8), s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0);
            if (temp_20 != NULL) {
                M2C_FIELD(&D_0055D050, s16 *, 2) = (s16) M2C_FIELD(temp_20, u8 *, 1);
            } else {
                M2C_FIELD(&D_0055D050, s16 *, 2) = 0;
            }
            func_002CB170(temp_2, &D_0055D050, &D_0055D040, &D_0055D030);
        }
    }
}
