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

M2C_UNK func_0018AC78(); /* extern */
M2C_UNK func_0018B0E8(); /* extern */
M2C_UNK func_0018B278(); /* extern */
M2C_UNK func_0018B430(); /* extern */
M2C_UNK func_0018B6B8(); /* extern */

void func_0018ADD0(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    M2C_UNK sp20;
    M2C_UNK sp24;
    M2C_UNK sp28;
    M2C_UNK sp2C;
    s32 temp_11;
    s32 temp_18;
    s32 temp_19;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 temp_6_4;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_7_3;
    s32 temp_7_4;
    void *temp_10;
    void *temp_10_2;
    void *temp_10_3;
    void *temp_10_4;
    void *temp_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0x5AC);
    temp_19 = M2C_FIELD(arg0, s32 *, 0x5B0);
    func_0018AC78(&sp10, &sp14, &sp18, &sp1C, &sp20, &sp24, &sp28, &sp2C);
    temp_17 = arg0 + 0x910;
    temp_5 = M2C_FIELD(arg0, s32 *, 0x5EC0);
    temp_6 = sp10 * 2;
    temp_7 = sp18 * 2;
    temp_10 = temp_17 + (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x8C0) + 0x250;
    switch (temp_5) {                               /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        func_0018B0E8(arg0, 0, temp_6, temp_7, sp10, sp18, temp_10);
        break;
    case 1:                                         /* switch 1 */
        func_0018B278(arg0, 0, temp_6, temp_7, sp10, sp18, temp_10);
        break;
    case 2:                                         /* switch 1 */
        func_0018B430(arg0, 0, temp_6, temp_7, sp10, sp18, temp_10);
        break;
    case 3:                                         /* switch 1 */
        func_0018B6B8(arg0, 0, temp_6, temp_7, sp10, sp18, temp_10);
        break;
    }
    temp_6_2 = temp_18 - (sp14 * 2);
    temp_7_2 = sp18 * 2;
    temp_5_2 = M2C_FIELD(arg0, s32 *, 0x5EC4);
    temp_10_2 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x8C0) + temp_17 + 0x3F0;
    switch (temp_5_2) {                             /* switch 2; irregular */
    case 0:                                         /* switch 2 */
        func_0018B0E8(arg0, 1, temp_6_2, temp_7_2, sp14, sp18, temp_10_2);
        break;
    case 1:                                         /* switch 2 */
        func_0018B278(arg0, 1, temp_6_2, temp_7_2, sp14, sp18, temp_10_2);
        break;
    case 2:                                         /* switch 2 */
        func_0018B430(arg0, 1, temp_6_2, temp_7_2, sp14, sp18, temp_10_2);
        break;
    case 3:                                         /* switch 2 */
        func_0018B6B8(arg0, 1, temp_6_2, temp_7_2, sp14, sp18, temp_10_2);
        break;
    }
    temp_7_3 = temp_19 - (sp1C * 2);
    temp_6_3 = sp10 * 2;
    temp_5_3 = M2C_FIELD(arg0, s32 *, 0x5EC8);
    temp_10_3 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x8C0) + temp_17 + 0x590;
    switch (temp_5_3) {                             /* switch 3; irregular */
    case 0:                                         /* switch 3 */
        func_0018B0E8(arg0, 2, temp_6_3, temp_7_3, sp10, sp1C, temp_10_3);
        break;
    case 1:                                         /* switch 3 */
        func_0018B278(arg0, 2, temp_6_3, temp_7_3, sp10, sp1C, temp_10_3);
        break;
    case 2:                                         /* switch 3 */
        func_0018B430(arg0, 2, temp_6_3, temp_7_3, sp10, sp1C, temp_10_3);
        break;
    case 3:                                         /* switch 3 */
        func_0018B6B8(arg0, 2, temp_6_3, temp_7_3, sp10, sp1C, temp_10_3);
        break;
    }
    temp_11 = M2C_FIELD(arg0, s32 *, 0x5ECC);
    temp_7_4 = temp_19 - (sp1C * 2);
    temp_10_4 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x8C0) + temp_17 + 0x730;
    temp_6_4 = temp_18 - (sp14 * 2);
    switch (temp_11) {                              /* switch 4; irregular */
    case 0:                                         /* switch 4 */
        func_0018B0E8(arg0, 3, temp_6_4, temp_7_4, sp14, sp1C, temp_10_4, temp_11);
        return;
    case 1:                                         /* switch 4 */
        func_0018B278(arg0, 3, temp_6_4, temp_7_4, sp14, sp1C, temp_10_4, temp_11);
        break;
    case 2:                                         /* switch 4 */
        func_0018B430(arg0, 3, temp_6_4, temp_7_4, sp14, sp1C, temp_10_4, temp_11);
        break;
    case 3:                                         /* switch 4 */
        func_0018B6B8(arg0, 3, temp_6_4, temp_7_4, sp14, sp1C, temp_10_4, temp_11);
        break;
    }
}
