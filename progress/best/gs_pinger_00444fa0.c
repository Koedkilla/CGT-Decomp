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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_00444630(); /* extern */
M2C_UNK func_00444908(); /* extern */
void *func_00444D90();                    /* extern */
s32 func_00444E08();                        /* extern */
M2C_UNK func_0044B330();                    /* extern */
M2C_UNK func_004C7374();    /* extern */
extern M2C_UNK D_00611A20;
extern M2C_UNK D_00611C10;
extern M2C_UNK D_00611C28;
extern M2C_UNK (*D_007A7778)(M2C_UNK, u16, void *, M2C_UNK, s32);
extern s32 D_007A777C;
extern s32 D_007A7780;
extern s32 D_007A778C;

void func_00444FA0(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 sp20;
    u16 temp_2_2;
    void *temp_2;

    if (M2C_FIELD(arg0, u16 *, 2) != 2) {
        func_003543E8(&D_00611A20, 0x2AE, &D_00611C10);
    }
    if ((M2C_FIELD(arg0, u16 *, 4) != 0) || (func_003543E8(&D_00611A20, 0x2AF, &D_00611C28), (M2C_FIELD(arg0, u16 *, 4) != 0))) {
        temp_2 = func_00444D90(M2C_FIELD(arg0, u16 *, 4), &sp20);
        if (temp_2 != NULL) {
            func_004C7374(m2c_sp, 0, 0x18);
            if (D_007A7778 != NULL) {
                D_007A7780 = 1;
                D_007A7778(M2C_UNALIGNED32(M2C_FIELD(arg2, M2C_UNK *, 4)), M2C_FIELD(arg2, u16 *, 2), m2c_sp, 0x18, D_007A777C);
                D_007A7780 = 0;
            }
            temp_2_2 = M2C_FIELD(arg0, u16 *, 6);
            if (temp_2_2 != 0) {
                func_00444630(arg2, 3, 0, temp_2_2, m2c_sp);
            }
            if (M2C_FIELD(temp_2, s32 *, 0x20) != 0) {
                func_00444908(M2C_UNALIGNED32(M2C_FIELD(arg2, M2C_UNK *, 4)), M2C_FIELD(arg2, u16 *, 2), func_00444E08(M2C_FIELD(temp_2, s64 *, 8), arg3), arg1, 0x18, M2C_FIELD(temp_2, s32 *, 0x24), M2C_FIELD(temp_2, s32 *, 0x20));
            }
            func_0044B330(D_007A778C, sp20);
        }
    }
}
