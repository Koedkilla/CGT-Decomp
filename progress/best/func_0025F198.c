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

s32 func_0011BA68();   /* extern */
s32 func_0014B3E0();                          /* extern */
s32 func_0014D918();                          /* extern */
s32 func_0014DFF0();                          /* extern */
s32 func_0014E028();                          /* extern */
s16 *func_00199520();               /* extern */
s32 func_001DEB90();                          /* extern */
s16 *func_001F0818();                 /* extern */
M2C_UNK func_00253428(); /* extern */
s16 *func_00320F50();                       /* extern */
M2C_UNK func_004C5DE8(); /* extern */
extern void *D_00551AC8;
extern s32 D_005520AC;
extern M2C_UNK D_005F8FB8;
extern M2C_UNK D_005F8FD0;
extern M2C_UNK D_005F8FD8;
extern M2C_UNK D_005F8FE8;
extern s32 D_006262C8;
extern u16 D_006270A8;

void func_0025F198(void *arg0) {
    s16 sp10;
    s16 sp330;
    s16 sp370;
    s16 sp3B0;
    s16 sp3F0;
    s16 sp430;
    s16 sp470;
    s16 sp4B0;
    s32 sp4F0;
    s16 *temp_16;
    s16 *temp_16_2;
    s16 *temp_16_4;
    s16 *temp_16_5;
    s16 *temp_16_7;
    s16 *temp_16_8;
    s16 *temp_17;
    s16 *temp_17_2;
    s16 *temp_19;
    s16 *var_16;
    s32 *temp_18;
    s32 temp_16_6;
    s32 temp_2;
    s32 var_17;
    s32 var_2;
    s32 var_5;
    void *temp_16_3;
    void *temp_21;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *var_4;

    if (D_006262C8 != 1) {
        sp4F0 = 1;
        if ((D_00551AC8 == NULL) || (M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, s32 *), 0xC)(0xB3, &sp4F0), (sp4F0 != 0))) {
            temp_4 = M2C_FIELD(arg0, void **, 0x7C);
            temp_21 = M2C_FIELD(temp_4, void **, 0x3E0);
            if (func_0014D918(temp_4) != 0) {
                temp_16 = func_00199520(0x16, 1);
                func_004C5DE8(&sp4B0, 0x19, &D_005F8FB8, temp_16, func_00320F50(D_005520AC, 0xCEFAD4F8));
            } else {
                temp_16_2 = func_00199520(0x16, 1);
                func_004C5DE8(&sp4B0, 0x19, &D_005F8FB8, temp_16_2, func_00320F50(D_005520AC, 0xFFFDA331));
            }
            if (func_001DEB90(temp_21) != 1) {
                temp_4_2 = M2C_FIELD(arg0, void **, 0x88);
                var_17 = 0;
                if ((((s64) ((s64) M2C_FIELD(temp_4_2, u32 *, 0x124) << 0x20) >> 0x20) & 1) == 1) {
                    var_2 = func_0014B3E0(M2C_FIELD(arg0, void **, 0x7C)) ^ 1;
                    goto block_16;
                }
                temp_16_3 = M2C_FIELD(temp_4_2, void **, 0xEC);
                if (temp_16_3 != NULL) {
                    temp_3 = M2C_FIELD(temp_16_3, void **, 0x4C);
                    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x12C)(temp_16_3 + M2C_FIELD(temp_3, s16 *, 0x128)) == temp_21) {
                        var_2 = M2C_FIELD(temp_16_3, s32 *, 0x440) ^ 2;
block_16:
                        var_17 = (var_2 != 0) ? 0 : 1;
                    }
                }
                if (var_17 == 0) {
                    temp_16_4 = func_00199520(0x11, 1);
                    func_004C5DE8(&sp330, 0x19, &D_005F8FB8, temp_16_4, func_00320F50(D_005520AC, 0xA1CB3FA2));
                } else {
                    temp_16_5 = func_00199520(0x11, 1);
                    func_004C5DE8(&sp330, 0x19, &D_005F8FB8, temp_16_5, func_00320F50(D_005520AC, 0x7E18CFCA));
                }
                sp370 = 0;
                sp3B0 = 0;
                sp3F0 = 0;
                temp_16_6 = func_0014DFF0(M2C_FIELD(arg0, void **, 0x7C));
                temp_2 = func_0014E028(M2C_FIELD(arg0, void **, 0x7C));
                temp_2_2 = M2C_FIELD(arg0, void **, 0x7C);
                temp_19 = func_00320F50(D_005520AC, func_0011BA68(temp_2, temp_16_6, M2C_FIELD(temp_2_2, s32 **, 0x464), M2C_FIELD(temp_2_2, s32 *, 0x480), 0));
                func_004C5DE8(&sp370, 0x19, &D_005F8FB8, func_00199520(0x13, 1), temp_19);
                if ((D_006270A8 == 1) && ((u32) (temp_2 - 1) < 2U) && (temp_21 != NULL)) {
                    temp_18 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 **, 0x464);
                    if ((temp_18 != NULL) && (*temp_18 == D_006270A8)) {
                        temp_17 = func_00199520(0x13, 1);
                        func_004C5DE8(&sp370, 0x19, &D_005F8FD8, temp_17, temp_19, func_001F0818(temp_18, 0));
                    }
                }
                if (!(((u64) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u64 *, 0x620) >> 0xA) & 0xFF & 1)) {
                    temp_16_7 = func_00199520(0x23, 1);
                    func_004C5DE8(&sp430, 0x19, &D_005F8FB8, temp_16_7, func_00320F50(D_005520AC, 0x1F2587AC));
                    temp_5 = M2C_FIELD(arg0, void **, 0x88);
                    var_4 = temp_21;
                    if ((((s64) ((s64) M2C_FIELD(temp_5, u32 *, 0x124) << 0x20) >> 0x20) & 1) != 1) {
                        var_4 = M2C_FIELD(temp_5, void **, 0xEC);
                    }
                    if (!(((s32) M2C_FIELD(var_4, s32 *, 0x248) >> 0xC) & 1)) {
                        var_16 = func_00199520(0x15, 1);
                        var_5 = 0x982257C8;
                    } else {
                        var_16 = func_00199520(0x15, 1);
                        var_5 = 0x7205FADD;
                    }
                    func_004C5DE8(&sp470, 0x19, &D_005F8FB8, var_16, func_00320F50(D_005520AC, var_5));
                } else {
                    temp_16_8 = func_00199520(0x23, 1);
                    func_004C5DE8(&sp430, 0x19, &D_005F8FB8, temp_16_8, func_00320F50(D_005520AC, 0x0FA32425));
                    sp470 = 0;
                }
                func_004C5DE8(&sp10, 0x190, &D_005F8FE8, &sp330, &sp370, &sp470, &sp3F0, &sp3B0, &sp4B0, &sp430);
                if ((((u64) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u64 *, 0x520) >> 0x29) & 1) == 1) {
                    func_00253428(M2C_FIELD(arg0, s32 *, 0xAC), &sp10, 0, 1, 1);
                }
            } else {
                temp_17_2 = func_00199520(0x11, 1);
                func_004C5DE8(&sp330, 0x19, &D_005F8FD0, temp_17_2, func_00320F50(D_005520AC, 0x32CA698C));
                if ((((u64) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u64 *, 0x520) >> 0x29) & 1) == 1) {
                    func_00253428(M2C_FIELD(arg0, s32 *, 0xAC), &sp330, 0, 0, 1);
                }
            }
        }
    }
}
