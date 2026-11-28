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
s32 func_00320F50();             /* extern */
void *func_003C1C00();                  /* extern */
M2C_UNK func_003CBA80();                            /* extern */
M2C_UNK func_003D2CD8();    /* extern */
M2C_UNK func_003D7740();     /* extern */
M2C_UNK func_003D7790();              /* extern */
M2C_UNK func_004C5448();              /* extern */
M2C_UNK func_004C56B8();        /* extern */
M2C_UNK func_004C5D58();         /* extern */
M2C_UNK func_004C7374();    /* extern */
extern s32 D_005520AC;
extern s32 D_00554DC4;
extern void *D_00554DC8;
extern void *D_0055F98C;
extern void *D_005627C8;
extern M2C_UNK D_005F8290;
extern void *D_00632834;

void func_00243F18(void *arg0) {
    M2C_UNK spB0;
    M2C_UNK spF0;
    s32 temp_16;
    s32 temp_19;
    s32 temp_4_3;
    s32 var_16;
    s32 var_21;
    u32 temp_22;
    u32 var_17;
    u32 var_3;
    u8 temp_3_8;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_9;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;

    var_21 = 0;
    var_16 = 0;
    func_003CBA80();
    func_004C7374(m2c_sp, 0, 0xAC);
loop_4:
    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    if (var_16 < M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x19C)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x198), D_005627C8)) {
        temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *, void *, s32, void *), 0x164)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x160), m2c_sp, var_16, D_005627C8) == 0) {
            temp_3_3 = M2C_FIELD(D_005627C8, void **, 0x214);
            var_21 = ((M2C_FIELD(temp_3_3, s32 (**)(void *, void *, void *), 0x194)(D_005627C8 + M2C_FIELD(temp_3_3, s16 *, 0x190), m2c_sp, D_005627C8) ^ 1) == 0) ? (var_21 + 1) : var_21;
        }
        var_16 += 1;
        goto loop_4;
    }
    temp_19 = M2C_FIELD(D_00554DC8, s32 *, 0x74);
    if (temp_19 == 1) {
        temp_3_4 = M2C_FIELD(D_005627C8, void **, 0x214);
        temp_22 = M2C_FIELD(temp_3_4, u32 (**)(void *, void *), 0x1F4)(D_005627C8 + M2C_FIELD(temp_3_4, s16 *, 0x1F0), D_005627C8);
        temp_2 = func_003C1C00(arg0 + 0x24, 0x69F3A055);
        if (temp_2 != NULL) {
            temp_3_5 = M2C_FIELD(D_005627C8, void **, 0x214);
            temp_16 = (M2C_FIELD(temp_2, u8 *, 0x7F) != 0) ? 0 : temp_19;
            M2C_FIELD(temp_2, u8 *, 0x7F) = M2C_FIELD(temp_3_5, u8 (**)(void *, void *), 0x19C)(D_005627C8 + M2C_FIELD(temp_3_5, s16 *, 0x198), D_005627C8);
            if ((temp_16 == temp_19) && (var_21 > 0)) {
                func_003D2CD8(temp_2, 0, 0);
                goto block_12;
            }
            temp_3_6 = M2C_FIELD(D_005627C8, void **, 0x214);
            var_3 = temp_22 >> 0x1F;
            if (!(M2C_FIELD(temp_3_6, s32 (**)(void *, void *), 0x19C)(D_005627C8 + M2C_FIELD(temp_3_6, s16 *, 0x198), D_005627C8) & 0xFF)) {
                func_003D2CD8(temp_2, -1, 0);
                goto block_12;
            }
        } else {
block_12:
            var_3 = temp_22 >> 0x1F;
        }
        if (var_3 != 1) {
            goto block_16;
        }
    } else {
        temp_3_7 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_3_7, u32 (**)(void *, void *), 0x1F4)(D_005627C8 + M2C_FIELD(temp_3_7, s16 *, 0x1F0), D_005627C8);
block_16:
        func_004C5D58(&spB0, func_00320F50(D_005520AC, 0xD68D51C9), var_21);
        func_003D7790(M2C_FIELD(arg0, s32 *, 0x6C), &spB0);
        if (var_21 == 0) {
            temp_5 = M2C_FIELD(D_00632834, void **, 0x80);
            M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
        } else {
            temp_4 = M2C_FIELD(D_00632834, void **, 0x80);
            M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
        }
        if (var_21 != 0) {
            temp_4_2 = M2C_FIELD(arg0, void **, 0x70);
            M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF);
            M2C_FIELD(arg0, u8 *, 0x80) = 0U;
            return;
        }
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0x84) - (M2C_FIELD(D_0055F98C, s32 *, 0x14) - M2C_FIELD(D_0055F98C, s32 *, 0x18));
        M2C_FIELD(arg0, s32 *, 0x84) = temp_4_3;
        if (temp_4_3 <= 0) {
            temp_3_8 = M2C_FIELD(arg0, u8 *, 0x80) + 1;
            M2C_FIELD(arg0, s32 *, 0x84) = (s32) D_00554DC4;
            M2C_FIELD(arg0, u8 *, 0x80) = temp_3_8;
            if ((u32) (temp_3_8 & 0xFF) >= 4U) {
                M2C_FIELD(arg0, u8 *, 0x80) = 0U;
            }
        }
        temp_3_9 = M2C_FIELD(arg0, void **, 0x70);
        var_17 = 0;
        M2C_FIELD(temp_3_9, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_9, s32 *, 0x1C) | 0x8000);
        func_004C5448(&spF0, func_00320F50(D_005520AC, 0x7F6459D5, &D_005520AC));
        if (M2C_FIELD(arg0, u8 *, 0x80) != 0) {
            do {
                func_004C56B8(&spF0, &D_005F8290);
                var_17 = (var_17 + 1) & 0xFF;
            } while (var_17 < (u8) M2C_FIELD(arg0, u8 *, 0x80));
        }
        func_003D7740(M2C_FIELD(arg0, s32 *, 0x7C), &spF0, 0);
    }
}
