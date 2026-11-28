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

M2C_UNK func_003C7180();                      /* extern */
M2C_UNK func_003C7AE0();             /* extern */
M2C_UNK func_003C81A8();            /* extern */
M2C_UNK func_003C8388();                      /* extern */
M2C_UNK func_003C83E8();                      /* extern */
M2C_UNK func_003CA8F0(); /* extern */
M2C_UNK func_003CAB20(); /* extern */
M2C_UNK func_003CAD58();                    /* extern */
M2C_UNK func_003CADC0();                            /* extern */

void func_003C0CF0(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    u32 temp_2;
    u32 temp_2_3;
    u32 temp_3;
    u32 temp_4;
    void *temp_2_2;

    func_003CAD58(fparg2, fparg3);
    temp_2 = M2C_FIELD(arg0, u32 *, 0x1C);
    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (temp_2 & ~0x100);
    func_003C7AE0(arg0, 0);
    temp_2_2 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, f32, f32), 0xAC)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0xA8), arg1 & 0xFF, 0, 0, fparg2, fparg3);
    temp_2_3 = (M2C_FIELD(arg0, u32 *, 0x1C) & ~0x100) | (((temp_2 >> 8) & 1) << 8);
    M2C_FIELD(arg0, u32 *, 0x1C) = temp_2_3;
    if (!(temp_2_3 & 0x100)) {
        func_003C7AE0(arg0, 0);
    }
    temp_4 = (M2C_FIELD(arg0, u32 *, 0x1C) & ~0x80) | (((temp_2 >> 7) & 1) << 7);
    M2C_FIELD(arg0, u32 *, 0x1C) = temp_4;
    if (temp_4 & 0x80) {
        func_003C7180(arg0);
    } else {
        M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (temp_4 & 0xFFFDFFFF);
    }
    func_003CADC0();
    temp_3 = M2C_FIELD(arg0, u32 *, 0x1C);
    if (((temp_3 >> 7) & 1) == 1) {
        func_003C81A8(arg0, fparg0, fparg1);
        func_003C8388(arg0);
        func_003CAB20(0, 0.0f, fparg2, fparg3, 0.0f, 0, fparg2, fparg3);
        func_003C83E8(arg0);
        return;
    }
    if (((temp_3 >> 8) & 1) != 1) {
        func_003CA8F0(1, fparg0, fparg1, fparg0 + fparg2 + 1.0f, fparg1 + fparg3 + 1.0f, 0, 0, fparg2, fparg3);
        return;
    }
    func_003CAB20(1, fparg0, fparg1, fparg0 + fparg2, fparg1 + fparg3, 0, 0.0f, fparg2 + 1.0f, fparg3 + 1.0f);
}
