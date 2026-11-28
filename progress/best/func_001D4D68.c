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
M2C_UNK func_001FBE30();                 /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_00554440;
extern s32 D_00554448;
extern void *D_0055F9CC;

void func_001D4D68(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_3;
    void *temp_4;

    if (arg1 == 1) {
        if ((M2C_FIELD(arg0, s32 *, 8) & 1) == arg1) {
            if (M2C_FIELD(arg0, s32 *, 0x1144) == 0) {
                temp_4 = M2C_FIELD(arg0, void **, 0x2C);
                if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

                } else {
                    func_00548A68(temp_4, m2c_sp);
                }
                temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(arg0, s32 *, 0x1144) = M2C_FIELD(temp_3, s32 (**)(void *, s32, M2C_UNK, void *, M2C_UNK, M2C_UNK, void *, M2C_UNK), 0xFC)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0xF8), M2C_FIELD(arg0, s32 *, 0x34), 0x377, m2c_sp, 0, 0, D_0055F9CC, 0x43C80000);
            }
            func_001FBE30(arg0, D_00554448);
        }
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x1144) != 0) {
            temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x110), arg0 + 0x1144, D_0055F9CC);
        }
        func_001FBE30(arg0, D_00554440);
    }
}
