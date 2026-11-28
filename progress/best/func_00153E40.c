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

void *func_0014EE88();                /* extern */
M2C_UNK func_00153FA8();                         /* extern */
M2C_UNK func_00194048();                     /* extern */
M2C_UNK func_002523D8();                            /* extern */
M2C_UNK func_003E62B8();                      /* extern */
M2C_UNK func_003E62D8();                      /* extern */
M2C_UNK func_003E64D8();             /* extern */
M2C_UNK func_003E71A8();             /* extern */
M2C_UNK func_003E8CE8();             /* extern */
M2C_UNK func_003ED8D8();       /* extern */
extern s32 D_00552E4C;
extern void *D_0055F930;
extern void *D_0055F9CC;
extern M2C_UNK D_00627098;

void func_00153E40(void *arg0) {
    s32 temp_4;
    s32 var_17;
    void *temp_2;

    func_002523D8();
    temp_4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_4 != 0) {
        if (((u32) (D_00552E4C - 0x16) >= 7U) && (D_00552E4C != 0x12) && (D_00552E4C != 0x11) && (D_00552E4C != 0x2C) && (D_00552E4C != 0x41) && (D_00552E4C != 9) && (D_00552E4C != 0x40) && (D_00552E4C != 0x37) && (D_00552E4C != 0x38) && (D_00552E4C != 0x39) && (D_00552E4C != 0x3A) && (D_00552E4C != 0x3B)) {
            if (temp_4 == 1) {
                temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0xE4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xE0), D_0055F9CC);
                func_003E62B8(D_0055F930);
                func_003E64D8(D_0055F930, 0xFF000000);
                if (M2C_FIELD(D_0055F930, s32 *, 0x1D8) != 0xFF000000) {
                    M2C_FIELD(D_0055F930, s32 *, 0x1D8) = 0xFF000000;
                    func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0x12, 0xFF000000);
                }
                var_17 = 0;
                func_003E8CE8(D_0055F930, 1);
                func_003E71A8(D_0055F930, 1);
                func_003E62D8(D_0055F930);
loop_17:
                if (var_17 < (s32) M2C_FIELD(&D_00627098, u16 *, 0x10)) {
                    if (M2C_FIELD(func_0014EE88(&D_00627098, var_17), s32 *, 0x42C) != M2C_FIELD(&D_00627098, s32 *, 8)) {
                        var_17 += 1;
                        goto loop_17;
                    }
                    M2C_FIELD(&D_00627098, s32 *, 0xC) = var_17;
                }
                func_00194048(0x1A);
            } else {
                func_00153FA8(temp_4);
            }
        }
    }
}
