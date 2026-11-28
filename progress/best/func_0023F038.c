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
extern void *D_0055F988;
extern void *D_0055F9CC;

void func_0023F038(void *arg0, void *arg1) {
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_7;
    s32 var_5;
    void *temp_3;
    void *temp_3_3;

    if ((arg1 == NULL) || ((M2C_FIELD(arg1, s16 *, 0xF02) & 1) != 1)) {
        if (M2C_FIELD(arg0, u32 *, 0x70) & 4) {
            temp_3 = M2C_FIELD(arg0, void **, 0x20);
            temp_4 = M2C_FIELD(temp_3, s32 *, 0);
            var_5 = 0;
            if ((temp_4 == 5) && ((temp_3_2 = M2C_FIELD(temp_3, s32 *, 0xEC), (temp_3_2 == temp_4)) || (temp_3_2 == 6) || (temp_3_2 == 0x1B))) {
                var_5 = 1;
            }
            if ((var_5 != 0) && !(((u32) M2C_FIELD(arg0, u32 *, 0x70) >> 1) & 1)) {
                temp_7 = M2C_FIELD(arg0, s32 *, 0x40);
                temp_3_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, void *, void *, s32, s32), 0x1DC)(D_0055F9CC + M2C_FIELD(temp_3_3, s16 *, 0x1D8), m2c_sp, D_0055F9CC, temp_7, temp_7);
            }
            M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
        }
        M2C_FIELD(arg0, u32 *, 0x70) = (u32) (M2C_FIELD(arg0, u32 *, 0x70) & ~4 & ~2);
    }
}
