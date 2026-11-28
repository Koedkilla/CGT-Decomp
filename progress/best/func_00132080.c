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
M2C_UNK func_0012CFD8();                            /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_00551818;
extern void *D_0055F9CC;

void func_00132080(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_4;

    func_0012CFD8();
    if (M2C_FIELD(arg0, f32 *, 0x1E4) < 4000000.0f) {
        temp_4 = M2C_FIELD(arg0, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

        } else {
            func_00548A68(temp_4, m2c_sp);
        }
        temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xE8), D_00551818, (arg1 == 0) ? 0x12 : 0xD59, m2c_sp, 0, -1, 0, 0x447A0000, 0x3F800000);
    }
}
