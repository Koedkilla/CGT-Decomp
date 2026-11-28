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
M2C_UNK func_001F9BD0();     /* extern */
void *func_001F9D08();                              /* extern */
extern s32 D_00552E58;
extern void *D_0055F9CC;

void func_001CBFC0(void *arg0, s32 arg1) {
    s32 temp_6;
    s32 var_3;
    u64 temp_4;
    u64 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_5;

    temp_2 = func_001F9D08();
    if (temp_2 != NULL) {
        temp_5 = M2C_FIELD(temp_2, void **, 0xD4);
        temp_4 = M2C_FIELD(temp_5, u64 *, 0x20);
        temp_6 = (temp_4 >> 0x21) & 1;
        if (temp_6 == 1) {
            if (arg1 == 0) {
                var_2 = temp_4 & ((0xBFFFFFFF * 8) | 7);
                goto block_6;
            }
        } else if (arg1 == 1) {
            var_2 = (temp_4 & ((0xBFFFFFFF * 8) | 7)) | (0x8000 << 0x12);
block_6:
            M2C_FIELD(temp_5, u64 *, 0x20) = var_2;
        }
        if (temp_6 != (((u64) M2C_FIELD(temp_5, u64 *, 0x20) >> 0x21) & 1)) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x480);
            var_3 = 0;
            if (temp_2_2 != NULL) {
                var_3 = M2C_FIELD(temp_2_2, s32 *, 0x3E8) != 2;
            }
            if (var_3 == 1) {
                func_001F9BD0(arg0, 4, m2c_sp);
                temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0xE8), D_00552E58, ((arg1 ^ 1) != 0) ? 0x656 : 0xF6E, m2c_sp, 0, -1, 0, 0x43FA0000, 0x3F800000);
            }
        }
    }
}
