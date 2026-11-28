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
M2C_UNK func_00250028(); /* extern */
M2C_UNK func_00251810();                      /* extern */
M2C_UNK func_002518D8();                      /* extern */
M2C_UNK func_002519A0();                      /* extern */
M2C_UNK func_00251A68();                      /* extern */
M2C_UNK func_0028B3C8();                      /* extern */
s32 func_00320F50();                    /* extern */
M2C_UNK func_003C1250();                /* extern */
s32 func_003C1A50();                 /* extern */
s8 func_003D5410();            /* extern */
M2C_UNK func_004C5448();                 /* extern */
extern s32 D_005520AC;
extern s32 D_00552E58;
extern void *D_0055F9CC;
extern s32 D_00563EC8;

s32 func_0028AC78(void *arg0, s32 arg1) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;

    switch (arg1) {                                 /* irregular */
    case 0x1E:
        temp_16 = arg0 + 0x40;
        M2C_FIELD(arg0, s32 *, 0x90) = func_003C1A50(temp_16, 0xB6121141);
        M2C_FIELD(arg0, s32 *, 0x94) = func_003C1A50(temp_16, 0x79AFE6E5);
        func_003C1250(M2C_FIELD(arg0, s32 *, 0x90), 0);
        func_003C1250(M2C_FIELD(arg0, s32 *, 0x94), 0);
        if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
            func_003C1250(M2C_FIELD(arg0, s32 *, 0x90), 1);
        }
        func_00250028(arg0, 0x10, 5, m2c_sp, 1, 0x24, 0x31, 0x32, 0x30, 0x31, 0x33, 0x32, 0x2C, 0x30, 0x31, 0x33, 0x32, 0x2C, 0x30, 0x31, 0x33, 0x32, 0x2C, 2, 0xB, 0x18, 0x25, 0x2C, 3, 0xC, 0x19, 0x27, 0x2C, 4, 0xD, 0x1A, 0x26, 0x2C, 5, 0xE, 0x1B, 0x28, 0x2C, 6, 0xF, 0x1C, 0x29, 0x2C, 7, 0x10, 0x1D, 0x2A, 0x2D, 8, 0x11, arg1, 0x2B, 0x2D, 9, 0x12, 0x1F, 0x2E, 0x2D, 0xA, 0x13, 0x20, 0x2E, 0x2D, 1, 0x14, 0x21, 0x2E, 0x2D, 0x34, 0x15, 0x22, 0x2F, 0x2D, 0x34, 0x16, 0x23, 0x2F, 0x2D, 0x34, 0x17, 0x24, 0x2F, 0x2D);
        func_0028B3C8(arg0);
        M2C_FIELD(arg0, s8 *, 0x448) = func_003D5410(D_00563EC8, 3, 0x60BBF31F);
        M2C_FIELD(arg0, s8 *, 0x449) = func_003D5410(D_00563EC8, 3, 0x28F9AC12);
        M2C_FIELD(arg0, s8 *, 0x44A) = func_003D5410(D_00563EC8, 3, 0x401218D0);
        M2C_FIELD(arg0, s8 *, 0x44B) = func_003D5410(D_00563EC8, 3, 0xABCD740A);
        M2C_FIELD(arg0, s8 *, 0x44C) = func_003D5410(D_00563EC8, 3, 0xE1AC6FEF);
        M2C_FIELD(arg0, s8 *, 0x44D) = func_003D5410(D_00563EC8, 1, 0xB6D8B624);
        M2C_FIELD(arg0, s8 *, 0x44E) = func_003D5410(D_00563EC8, 1, 0x4BBC9706);
        M2C_FIELD(arg0, s8 *, 0x44F) = func_003D5410(D_00563EC8, 1, 0xB6D8B624);
        M2C_FIELD(arg0, s8 *, 0x450) = func_003D5410(D_00563EC8, 1, 0xC8884F1E);
        M2C_FIELD(arg0, s8 *, 0x451) = func_003D5410(D_00563EC8, 1, 0x4BBC9706);
        break;
    case 0x1F5:
        func_004C5448(arg0 + 0x314, func_00320F50(D_005520AC, 0x2FF055AF));
        func_004C5448(arg0 + 0x332, func_00320F50(D_005520AC, 0xB8ECB933));
        func_004C5448(arg0 + 0x350, func_00320F50(D_005520AC, 0xF16029FF));
        func_004C5448(arg0 + 0x36E, func_00320F50(D_005520AC, 0xA30F996C));
        func_004C5448(arg0 + 0x38C, func_00320F50(D_005520AC, 0x942E0976));
        func_004C5448(arg0 + 0x3AA, func_00320F50(D_005520AC, 0x3930B8B6));
        func_004C5448(arg0 + 0x3C8, func_00320F50(D_005520AC, 0x074F26A9));
        func_004C5448(arg0 + 0x3E6, func_00320F50(D_005520AC, 0x3AB4E7FA));
        func_004C5448(arg0 + 0x404, func_00320F50(D_005520AC, 0x60644948));
        break;
    case 0x0:
        func_002519A0(arg0);
block_18:
        temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xF0), D_00552E58, 0x914, 0, D_0055F9CC);
        break;
    case 0x1:
        func_00251A68(arg0);
        goto block_18;
    case 0x2:
        func_00251810(arg0);
        goto block_18;
    case 0x3:
        func_002518D8(arg0);
        temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0xF0), D_00552E58, 0x914, 0, D_0055F9CC);
        break;
    }
    return 0;
}
