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

M2C_UNK func_001D5C08(void *);                      /* extern */
M2C_UNK func_001D60F8(void *);                      /* extern */
M2C_UNK func_0022C020(s32, s128);                   /* extern */
M2C_UNK func_002F20E0(void *, M2C_UNK);             /* extern */
extern s128 D_007F3FC0;

void func_001DBD78(void *arg0) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_5;
    s32 var_6;
    s32 var_6_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_3;
    void *temp_4;

    temp_5 = M2C_FIELD(arg0, s32 *, 0xF00) & 0xFFDFFFFF;
    M2C_FIELD(arg0, s128 *, 0x1180) = (s128) D_007F3FC0;
    M2C_FIELD(arg0, s32 *, 0xF00) = temp_5;
    func_0022C020(temp_5, D_007F3FC0);
    func_001D5C08(arg0);
    func_001D60F8(arg0);
    temp_2 = M2C_FIELD(arg0, void **, 0x970);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_2, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
        var_6 = 0;
        if ((temp_3 == 6) || (temp_3 == 9)) {
            var_6 = 1;
        }
        if (var_6 == 1) {
            goto block_5;
        }
    } else {
block_5:
        func_002F20E0(M2C_FIELD(arg0, void **, 0x2C), 6);
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x970);
    if (temp_2_2 != NULL) {
        temp_3_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_2_2, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
        var_6_2 = 0;
        if ((temp_3_2 == 6) || (temp_3_2 == 9)) {
            var_6_2 = 1;
        }
        if (var_6_2 != 1) {
            temp_4 = M2C_FIELD(arg0, void **, 0x2C);
            M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) & 0xFFFFFFF7);
            return;
        }
        goto block_13;
    }
block_13:
    temp_3_3 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(temp_3_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3_3, s32 *, 8) | 8);
}
