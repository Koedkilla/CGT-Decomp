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
void *func_0014EE88();           /* extern */
M2C_UNK func_00255E98();             /* extern */
M2C_UNK func_00278458();                /* extern */
M2C_UNK func_00282BC0();                     /* extern */
M2C_UNK func_003C14B8();       /* extern */
void *func_003C1AB0();         /* extern */
extern void *D_00551AC8;
extern s32 D_005561F0;
extern s32 D_0055F988;
extern M2C_UNK D_00627098;
extern s32 D_00632838;

s32 func_0025DC38(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_7;
    s32 var_2;
    void *temp_16;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_5;

    if (arg1 == 0x1D) {
        temp_4 = arg0 + 0x24;
        D_005561F0 = 0;
        temp_2 = func_003C1AB0(temp_4, 0x1FF79ED5, 0);
        M2C_FIELD(arg0, void **, 0x70) = temp_2;
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) & 0xFFFF7FFF);
        }
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        M2C_FIELD(arg0, void **, 0x84) = func_003C1AB0(temp_4, 0xA2ED9B9B, 0);
        M2C_FIELD(arg0, void **, 0x88) = func_003C1AB0(temp_4, 0x27EDFB96, 0);
        temp_2_2 = func_003C1AB0(temp_4, 0x4E6FDDCD, 0);
        M2C_FIELD(arg0, void **, 0x8C) = temp_2_2;
        if (temp_2_2 == NULL) {
            M2C_FIELD(arg0, void **, 0x8C) = func_003C1AB0(temp_4, 0xDE4FACCA, 0);
        }
        M2C_FIELD(arg0, void **, 0x90) = func_003C1AB0(temp_4, 0x32D15C84, 0);
        temp_2_3 = func_003C1AB0(temp_4, 0xB6EFBD54, 0);
        M2C_FIELD(arg0, void **, 0x94) = temp_2_3;
        if (temp_2_3 != NULL) {
            M2C_FIELD(temp_2_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x1C) & 0xFFFF7FFF);
        }
        temp_2_4 = func_003C1AB0(temp_4, 0x4E35010F, 0);
        M2C_FIELD(arg0, void **, 0x98) = temp_2_4;
        if (temp_2_4 != NULL) {
            M2C_FIELD(temp_2_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x1C) & 0xFFFF7FFF);
        }
        M2C_FIELD(arg0, void **, 0x9C) = func_003C1AB0(temp_4, 0xDD18D8C0, 0);
        temp_2_5 = func_003C1AB0(temp_4, 0xA8E82D50, 0);
        M2C_FIELD(arg0, void **, 0xAC) = temp_2_5;
        if (temp_2_5 != NULL) {
            M2C_FIELD(temp_2_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_5, s32 *, 0x1C) & 0xFFFF7FFF);
        }
        temp_19 = M2C_FIELD(arg0, void **, 0x70);
        temp_16 = M2C_FIELD(temp_19, void **, 0x58);
        temp_6 = M2C_FIELD(arg0, s32 *, 0x78);
        if (temp_16 != NULL) {
            M2C_FIELD(temp_16, s32 *, 0x2C8) = 0;
            M2C_FIELD(temp_16, s32 *, 0xC8) = temp_6;
            M2C_FIELD(temp_16, s32 *, 0xB0) = (s32) D_0055F988;
            M2C_FIELD(temp_16, s32 *, 0xCC) = (s32) M2C_FIELD(func_0014EE88(&D_00627098, temp_6, temp_6), s32 *, 0x3E0);
            func_00255E98(temp_19, 0);
        }
        temp_5 = M2C_FIELD(arg0, void **, 0x70);
        temp_7 = (0xBFFFFFFF << 5) | 0x1F;
        temp_6_2 = (0xBFFFFFFF * 0x10) | 0xF;
        M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_3 = M2C_FIELD(arg0, void **, 0x88);
        M2C_FIELD(temp_3, s64 *, 0x120) = (s64) (M2C_FIELD(temp_3, s64 *, 0x120) & temp_7 & temp_6_2);
        func_003C14B8(temp_4, M2C_FIELD(arg0, void **, 0x88), temp_6_2, temp_7);
        temp_2_6 = M2C_FIELD(arg0, void **, 0x88);
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        M2C_FIELD(arg0, s32 *, 0xBC) = 0;
        if (temp_2_6 != NULL) {
            M2C_FIELD(temp_2_6, s32 *, 0xEC) = 0;
            if (D_00551AC8 != NULL) {
                M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32), 0xC)(0xBB, m2c_sp, -1);
            }
        }
        temp_2_7 = func_003C1AB0(temp_4, 0xACCDF3A8, 0);
        M2C_FIELD(arg0, void **, 0xA0) = temp_2_7;
        if (temp_2_7 != NULL) {
            M2C_FIELD(temp_2_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_7, s32 *, 0x1C) & 0xFFFF7FFF);
        }
        temp_2_8 = func_003C1AB0(temp_4, 0xF06EDCCF, 0);
        M2C_FIELD(arg0, void **, 0xA4) = temp_2_8;
        if (temp_2_8 != NULL) {
            M2C_FIELD(temp_2_8, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_8, s32 *, 0x1C) & 0xFFFF7FFF);
        }
        temp_2_9 = func_003C1AB0(temp_4, 0x770A2226, 0);
        M2C_FIELD(arg0, void **, 0x80) = temp_2_9;
        if (temp_2_9 != NULL) {
            M2C_FIELD(temp_2_9, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_9, s32 *, 0x1C) & 0xFFFF7FFF);
        }
        M2C_FIELD(arg0, void **, 0xA8) = func_003C1AB0(temp_4, 0x0A023C34, 0);
        goto block_25;
    }
    var_2 = 0;
    if (arg1 == 0x15) {
        D_005561F0 = 0;
        func_00278458(D_00632838, 1);
block_25:
        func_00282BC0(0);
        var_2 = 1;
    }
    return var_2;
}
