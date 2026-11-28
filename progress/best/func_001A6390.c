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
void *func_003192A0();                      /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_0055F9CC;

void func_001A6390(s32 arg0, s32 arg1) {
    void *temp_2;
    void *temp_3;
    void *temp_4;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, s64 *, 0x1378) = (s64) ((M2C_FIELD(temp_2, s64 *, 0x1378) & ((0xBFFFFFFF << 0xA) | 0x3FF)) | ((arg1 & 1) << 0x28));
        if (arg1 == 1) {
            temp_4 = M2C_FIELD(temp_2, void **, 0x2C);
            if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

            } else {
                func_00548A68(temp_4, m2c_sp);
            }
            temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32, M2C_UNK, void *, s32, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0xE8), M2C_FIELD(temp_2, s32 *, 0x34), 0x143, m2c_sp, M2C_FIELD(temp_2, s32 *, 0x40), -1, 0, D_0055F9CC, 0x447A0000, 0x3F800000);
        }
    }
}
