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
M2C_UNK func_004A8510();                    /* extern */
M2C_UNK func_004A8BA8();             /* extern */
extern void *D_0055FA40;

void func_004AA150(void *arg0, u32 *arg1, s32 arg2) {
    s32 sp4;
    f32 sp8;
    s32 spC;
    s32 sp10;
    f32 sp14;
    M2C_UNK (*temp_3_2)(u32 *, f32 *);
    M2C_UNK (*temp_3_3)(u32 *);
    M2C_UNK (*temp_3_4)(u32 *, f32 *);
    s32 temp_3;
    u32 temp_2_2;
    u32 temp_4;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_4;

    if ((M2C_FIELD(arg0, u8 *, 0x68) & 1) && ((s32) M2C_FIELD(arg0, u8 *, 0x68) & 2) && (temp_4 = *arg1, ((temp_4 < 2U) != 0))) {
        func_004A8510(*(s32 *)((temp_4 * 4) + M2C_FIELD(arg0, s32 *, 0)), arg2);
        temp_3 = M2C_FIELD(*(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0)), s32 *, 0x20);
        switch (temp_3) {                           /* irregular */
        case 5:
            temp_2 = M2C_FIELD(arg0, void **, 0x6C);
            temp_2_2 = *arg1;
            if (M2C_FIELD(temp_2, s32 (**)(void *, u32 *), 0xEC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xE8), arg1) == 0) {
                func_004A8BA8(*(s32 *)((temp_2_2 * 4) + M2C_FIELD(arg0, s32 *, 0)), m2c_sp, 0);
            } else {
                sp4 = 6;
                func_004A8BA8(*(s32 *)((temp_2_2 * 4) + M2C_FIELD(arg0, s32 *, 0)), &sp4);
                temp_3_2 = M2C_FIELD(arg0, M2C_UNK (**)(u32 *, f32 *), 0x4C);
                if (temp_3_2 != NULL) {
                    sp8 = 10000.0f;
                    temp_3_2(arg1, &sp8);
                }
                M2C_FIELD(D_0055FA40, s32 *, 0xA038) = 1;
            }
            break;
        case 7:
            temp_2_3 = M2C_FIELD(arg0, void **, 0x6C);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, u32 *), 0xFC)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0xF8), arg1);
            spC = 0;
            func_004A8BA8(*(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0)), &spC);
            temp_3_3 = M2C_FIELD(arg0, M2C_UNK (**)(u32 *), 0x50);
            if (temp_3_3 != NULL) {
                temp_3_3(arg1);
            }
            break;
        case 8:
            temp_2_4 = M2C_FIELD(arg0, void **, 0x6C);
            M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, u32 *), 0xFC)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0xF8), arg1);
            sp10 = 0;
            func_004A8BA8(*(s32 *)((*arg1 * 4) + M2C_FIELD(arg0, s32 *, 0)), &sp10);
            temp_3_4 = M2C_FIELD(arg0, M2C_UNK (**)(u32 *, f32 *), 0x54);
            if (temp_3_4 != NULL) {
                sp14 = 10000.0f;
                temp_3_4(arg1, &sp14);
            }
            break;
        }
    }
}
