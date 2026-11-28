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
M2C_UNK func_001B2E90();              /* extern */
M2C_UNK func_0022F558();                      /* extern */
void *func_003192A0();                      /* extern */
extern void *D_0055F9CC;
extern M2C_UNK D_0062CDE0;

void func_0019BD00(s32 arg0) {
    s32 temp_7;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    if (arg0 >= 0) {
        temp_2 = func_003192A0(D_0055F9C0, arg0);
        if (temp_2 != NULL) {
            temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
            if (M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x20)) != 0) {
                func_0022F558(temp_2);
            } else {
                temp_7 = M2C_FIELD(temp_2, s32 *, 0x40);
                temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, void *, void *, s32, s32), 0x1E4)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0x1E0), m2c_sp, D_0055F9CC, temp_7, temp_7);
            }
        }
    }
    func_001B2E90(&D_0062CDE0, arg0);
}
