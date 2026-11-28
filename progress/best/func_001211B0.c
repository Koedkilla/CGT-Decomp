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
s32 func_00121300();                     /* extern */
M2C_UNK func_00154E88();                 /* extern */
M2C_UNK func_00158830(); /* extern */
s32 func_001591E8();                       /* extern */
M2C_UNK func_00190F40();                   /* extern */
s32 func_004C6338();                 /* extern */
s32 ovl_netgui_a_func_001589A0();          /* extern */
extern void *D_00552050;
extern s32 D_00552118;
extern void *D_0055F9CC;
extern M2C_UNK D_00627950;
extern M2C_UNK D_0062B940;

void func_001211B0(void *arg0, s32 arg1) {
    s32 sp4;
    s32 temp_16;
    s32 temp_17;
    void *temp_3;

    temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    sp4 = 0;
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *, s32 *, void *, s32), 0x74)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x70), m2c_sp, &sp4, D_0055F9CC, 1);
    temp_17 = (func_00121300(arg0, arg1) + 3) & 0xFFFFFFFC;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0x53) {
        func_00154E88(D_00552050, temp_17);
        if (M2C_FIELD(D_00552050, s32 *, 8) != 2) {
            M2C_FIELD(arg0, s32 *, 0xA8) = 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0xA8) = 0;
        }
        if ((M2C_FIELD(&D_00627950, s32 *, 0xC) != -1) && (M2C_FIELD(arg0, s32 *, 0xAC) == 0)) {
            temp_16 = func_004C6338(D_00552050 + 0x18, &D_00552050);
            if ((temp_16 == ovl_netgui_a_func_001589A0(&D_00627950)) && (func_001591E8(&D_00627950) == 0)) {
                if (M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
                    func_00190F40(&D_0062B940);
                    func_00158830(&D_00627950, 0, 0);
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0x8C) = 1;
    }
    D_00552118 = 0;
}
