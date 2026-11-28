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

M2C_UNK func_00140A18();                     /* extern */
M2C_UNK func_00153AE0();                         /* extern */
M2C_UNK func_00158508();                   /* extern */
M2C_UNK func_00194048();                     /* extern */
M2C_UNK func_002DC6E8();           /* extern */
M2C_UNK func_003C1A20();             /* extern */
void *func_003C1A50();       /* extern */
M2C_UNK ovl_netgui_a_func_00153BE0();            /* extern */
extern s32 D_0054EF88;
extern s32 D_0054EF8C;
extern s32 D_00552050;
extern s32 D_0055FA0C;
extern void *D_00627080;
extern M2C_UNK D_00627950;
extern s8 D_006290C4;
extern s32 D_006290C8;

s32 func_00282360(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK var_5;
    u32 temp_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_5;

    switch (arg1) {                                 /* switch 1; irregular */
    case 30:                                        /* switch 1 */
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((((M2C_FIELD(arg0, s32 *, 0x1C) & 0xF7FFFFFF) | 0x08000000) & 0xEFFFFFFF) | 0x10000000);
        return 1;
    case 21:                                        /* switch 1 */
        if (arg2 != NULL) {
            temp_2 = func_003C1A50(arg0 + 0x24, 0xC3335771, arg0);
            temp_5 = func_003C1A50(temp_2 + 0x40, 0x0EDDFDB4);
            if (((u32) M2C_FIELD(D_00627080, u32 *, 0x44) >> 6) & 1) {
                M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) | 0x8000);
            } else {
                M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
            }
            func_003C1A20(temp_2 + 0x40, 0xABDE8776);
            temp_2_2 = M2C_FIELD(temp_2, void **, 0x20);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x14)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x10));
        }
        if (arg1 == 4) {
        case 4:                                     /* switch 1 */
            if (arg2 != NULL) {
                temp_6 = M2C_FIELD(arg2, u32 *, 0x10);
                switch (temp_6) {                   /* switch 2; irregular */
                case 0x687FA87A:                    /* switch 2 */
                    var_5 = 0;
block_22:
                    func_002DC6E8(D_0055FA0C, var_5, temp_6);
                    break;
                case 0xABDE8776:                    /* switch 2 */
                    var_5 = 1;
                    goto block_22;
                case 0x9EA41C23:                    /* switch 2 */
                    var_5 = 2;
                    goto block_22;
                case 0xEDDFDB4:                     /* switch 2 */
                    func_002DC6E8(D_0055FA0C, 3, temp_6);
                    break;
                }
                if (D_0054EF8C == 0) {
                    D_0054EF88 = 0;
                }
                D_006290C8 = 1;
                func_00158508(&D_00627950);
                func_00153AE0(D_00552050);
                ovl_netgui_a_func_00153BE0(D_00552050);
                func_00140A18(1);
                D_006290C4 = 2;
                func_00194048(0x14);
            }
        }
    default:                                        /* switch 1 */
        return 0;
    }
}
