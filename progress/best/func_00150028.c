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
M2C_UNK func_0014E9B8();                   /* extern */
M2C_UNK func_0014E9D0();                   /* extern */
M2C_UNK func_0014EAB0();                   /* extern */
s32 func_00150320();                     /* extern */
M2C_UNK func_001578D8();                   /* extern */
M2C_UNK func_00158750();                   /* extern */
M2C_UNK *func_00158B70();              /* extern */
void *func_00158BC0();                     /* extern */
s32 func_00158C48();                       /* extern */
s32 func_00345868();                         /* extern */
M2C_UNK func_00366AE8();                     /* extern */
s32 func_00375448();                         /* extern */
M2C_UNK func_003EA670();                /* extern */
s32 func_003EAC40();                                /* extern */
M2C_UNK func_004C4B68();         /* extern */
M2C_UNK func_004C742C();           /* extern */
M2C_UNK func_004C8D88();                   /* extern */
extern s32 D_00551F34;
extern s32 D_00551F38;
extern s32 D_00551F3C;
extern void *D_00551FD4;
extern s32 D_00552E58;
extern s32 D_0055F930;
extern s32 D_0055F988;
extern s32 D_0055F98C;
extern void *D_0055F9CC;
extern M2C_UNK D_005EE070;
extern M2C_UNK D_005EE088;
extern M2C_UNK D_005EE098;
extern M2C_UNK D_005EE0A0;
extern M2C_UNK D_005EE0A8;
extern M2C_UNK D_005EE0B0;
extern M2C_UNK D_006262C8;
extern M2C_UNK D_00627098;
extern M2C_UNK D_00627950;
extern s8 D_006290C4;
extern s32 D_0062C480;

void func_00150028(s32 arg0) {
    u32 var_16;
    u8 var_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    func_003EA670(D_0055F930, 0);
    D_00552E58 = 0;
    if (D_0055F9CC != NULL) {
        temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0xE4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xE0), D_0055F9CC);
        temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x25C)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x258), D_0055F9CC);
        func_004C8D88(&D_005EE070);
        if (D_0055F9CC != NULL) {
            temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0x7C)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0x78), D_0055F9CC);
        }
        D_0062C480 = 0;
        func_0014E9B8(&D_00627098);
    }
    temp_2_4 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, void *), 0x5C)(D_0055F9CC + M2C_FIELD(temp_2_4, s16 *, 0x58), D_0055F9CC);
    if (func_00375448(1) == 0) {
        var_5 = M2C_FIELD(&D_005EE088, u8 *, 0xC);
    } else {
        var_5 = M2C_FIELD(&D_005EE098, u8 *, 4);
    }
    func_004C742C(m2c_sp, func_00158B70(&D_00627950, var_5));
    if ((func_003EAC40() ^ 1) == 0) {
        func_004C742C(m2c_sp, &D_005EE0A0);
    } else {
        func_004C742C(m2c_sp, &D_005EE0A8);
    }
    if (func_003EAC40() == 1) {
        if ((M2C_FIELD(&D_00627950, s32 *, 0x21C) == 1) || (M2C_FIELD(&D_00627950, s32 *, 0x21C) == 5)) {
            D_00551F34 = 1;
            goto block_16;
        }
        goto block_17;
    }
    if (M2C_FIELD(&D_00627950, s32 *, 0x21C) == 1) {
        D_00551F34 = M2C_FIELD(&D_00627950, s32 *, 0x21C);
block_16:
        D_00551F38 = func_00345868(1);
    } else {
block_17:
        D_00551F34 = 0;
    }
    func_00366AE8((M2C_FIELD(func_00158BC0(&D_00627950), s32 *, 0x68) != 0) ? 5 : 1);
    D_00551F3C = 0;
    func_004C742C(m2c_sp, &D_005EE0B0);
    if (func_00150320(arg0, m2c_sp) == 0) {
        if (func_00158C48(&D_00627950) == 6) {
            func_001578D8(&D_00627950);
            return;
        }
        func_00158750(&D_00627950);
        return;
    }
    M2C_FIELD(D_00551FD4, s32 *, 0x30) = 1;
    func_004C4B68(D_0055F988, 1, &D_0055F988);
    func_004C4B68(D_0055F98C, 1);
    func_0014E9D0(&D_00627098);
    func_0014EAB0(&D_00627098);
    if (M2C_FIELD(&D_006262C8, s32 *, 0) != 0) {
        var_16 = 1;
        if ((u32) M2C_FIELD(&D_006262C8, u32 *, 4) > 1U) {
            do {
                var_16 += 1;
                func_0014EAB0(&D_00627098);
            } while (var_16 < (u32) M2C_FIELD(&D_006262C8, u32 *, 4));
        }
    }
    D_006290C4 = 3;
}
