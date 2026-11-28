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
M2C_UNK func_001C6B68();                 /* extern */
M2C_UNK func_001D4D68();             /* extern */
M2C_UNK func_0022F000();                      /* extern */
extern void *D_00551AC8;
extern s8 D_0055F920;
extern void *D_0055F988;
extern M2C_UNK D_00636278;

void func_0022C4F0(void *arg0, s32 arg1) {
    void *sp4;
    void *sp8;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_17;
    u32 temp_17;
    u32 temp_3;
    u8 temp_4;
    void *temp_18;

    temp_18 = ((M2C_FIELD(arg0, s32 *, 0) ^ 1) == 0) ? arg0 : NULL;
    var_17 = arg1;
    if (temp_18 != NULL) {
        temp_4 = M2C_FIELD(arg0, u8 *, 0x11);
        if ((temp_4 != D_0055F920) && (*(temp_4 + &D_00636278) != 0) && (M2C_FIELD(temp_18, s32 *, 0x970) != 0)) {
            var_17 = (var_17 > 2) ? arg1 : 3;
        }
    }
    temp_3 = M2C_FIELD(arg0, u32 *, 0x2A0);
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x29C);
    temp_17 = ((u32) var_17 < temp_3) ? temp_3 : (u32) var_17;
    if (temp_4_2 != temp_17) {
        if (temp_4_2 < (s32) temp_17) {
            temp_5 = M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(arg0, s32 *, 0x2D0) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
            if (temp_5 == 1) {
                func_001C6B68(arg0, temp_5);
            }
        } else if ((s32) temp_17 < temp_4_2) {
            func_0022F000(arg0);
        }
        if (temp_18 != NULL) {
            if (temp_17 != 1) {
                if (M2C_FIELD(arg0, s32 *, 0x29C) == 1) {
                    func_001D4D68(temp_18, 0);
                    if (D_00551AC8 != NULL) {
                        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void **, void *), 0xC)(8, m2c_sp, M2C_FIELD(arg0, void **, 4));
                    }
                }
            } else {
                func_001D4D68(temp_18, 1);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x29C) = (s32) temp_17;
        switch (temp_17) {                          /* irregular */
        case 4:
            if (D_00551AC8 != NULL) {
                if (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) {
                    sp4 = M2C_FIELD(arg0, void **, 4);
                    M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void **, void *), 0xC)(7, &sp4, D_00551AC8);
                    return;
                }
            } else if ((temp_17 == 3) && (D_00551AC8 != NULL) && (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920)) {
                sp8 = M2C_FIELD(arg0, void **, 4);
                M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void **, void *), 0xC)(6, &sp8, D_00551AC8);
            }
            break;
        }
    }
}
