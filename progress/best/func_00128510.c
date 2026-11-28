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

M2C_UNK func_001285A8();             /* extern */
M2C_UNK func_00128968();                      /* extern */
M2C_UNK func_003D7630();                /* extern */
M2C_UNK func_003D7658();                /* extern */

void func_00128510(void *arg0, void *arg1) {
    M2C_UNK var_5;
    s32 temp_3;
    s32 temp_3_2;
    void *temp_2;
    void *temp_3_3;
    void *temp_5;

    temp_3 = M2C_FIELD(arg1, s32 *, 0x10);
    if ((temp_3 == 0xA1E8F5EF) || (temp_3 == 0x68FA3F74)) {
        func_00128968(arg0);
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x9C);
        var_5 = 0;
        M2C_FIELD(arg0, s32 *, 0xA8) = 0;
        switch (temp_3_2) {                         /* irregular */
        case 1:
            func_001285A8(M2C_FIELD(arg0, void **, 0x74), 0);
            return;
        case 0:
            temp_3_3 = M2C_FIELD(arg0, void **, 0x74);
            M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x1C) | 0x8000);
            func_003D7658(M2C_FIELD(arg0, s32 *, 0x84), 0x066AFF80);
            func_003D7658(M2C_FIELD(arg0, s32 *, 0x8C), 0x31CF4B6A);
            var_5 = 0xA02CE649;
            /* fallthrough */
        default:
            func_003D7630(M2C_FIELD(arg0, s32 *, 0x94), var_5);
            temp_5 = M2C_FIELD(arg0, void **, 0x98);
            temp_2 = M2C_FIELD(temp_5, void **, 0x20);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x14)(temp_5 + M2C_FIELD(temp_2, s16 *, 0x10), temp_5);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), void **, 0x70) = arg0;
            break;
        }
    }
}
