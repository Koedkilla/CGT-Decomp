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
M2C_UNK func_00178D80(); /* extern */
s32 func_00181698();                          /* extern */
s32 func_00181880();                                /* extern */
s32 func_001818B0();                                /* extern */
s32 func_001F0D78();                          /* extern */
M2C_UNK func_0026C150(); /* extern */
s32 func_00320F50();                    /* extern */
M2C_UNK func_004C5DA0(); /* extern */
M2C_UNK ovl_netgui_a_func_00193860(); /* extern */
extern s32 D_005520AC;
extern s32 D_00552E58;
extern s8 D_0055F920;
extern void *D_0055F980;
extern void *D_0055F9CC;
extern M2C_UNK D_005F69C8;

void func_001F1028(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK sp20;
    s32 temp_17;
    s32 temp_2;
    s32 var_2;
    s32 var_3;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4;

    if (arg1 != NULL) {
        if (arg2 != 0) {
            var_2 = 1;
            if (M2C_FIELD(arg1, f32 *, 0x180) == 0.0f) {
                var_2 = 0;
            }
            if ((var_2 != 1) && !(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
                temp_2 = func_00181698(D_0055F980);
                if (temp_2 == 0) {
                    temp_2_2 = M2C_FIELD(arg0, void **, 0x480);
                    var_3 = 0;
                    if (temp_2_2 != NULL) {
                        var_3 = ((M2C_FIELD(temp_2_2, s32 *, 0x3E8) ^ 2) == 0) ? 0 : 1;
                    }
                    if (var_3 != 1) {
                        goto block_10;
                    }
                    goto block_13;
                }
block_10:
                if ((temp_2 == 1) && ((M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) == temp_2) && !(((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
block_13:
                    if (func_00181698() != 0) {
                        if (func_00181880() != 0) {
                            func_00178D80(3, m2c_sp, 0, 0, 0x25, M2C_FIELD(arg0, s32 *, 4), 0);
                            goto block_17;
                        }
                        if (func_001818B0() == 0) {
block_17:
                            goto block_18;
                        }
                    } else {
block_18:
                        temp_17 = func_001F0D78(arg0);
                        func_004C5DA0(&sp20, &D_005F69C8, temp_17, func_00320F50(D_005520AC, 0x60988046));
                        func_0026C150(&sp20, 0xBB8, 0);
                    }
                    temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0xF0), D_00552E58, 0x44, 0, D_0055F9CC);
                }
                temp_3 = M2C_FIELD(arg0, void **, 0x8F4);
                if (temp_3 != NULL) {
                    M2C_FIELD(temp_3, u16 *, 0x12) = (u16) (M2C_FIELD(temp_3, u16 *, 0x12) + 1);
                    temp_4 = M2C_FIELD(arg0, void **, 0x8F4);
                    if (temp_4 != NULL) {
                        ovl_netgui_a_func_00193860(temp_4, arg1, arg2);
                    }
                }
            }
        }
    }
}
