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

void *func_00121BB4();                              /* extern */
void *func_00123BF8();                   /* extern */
void *func_00124710();                   /* extern */
void *func_00124D38();                   /* extern */
void *func_00124EB8();                   /* extern */
void *func_00124F90();                   /* extern */
void *func_00125130();                   /* extern */
void *func_001263A0();                   /* extern */
void *func_00126410();                   /* extern */
void *func_00126478();                   /* extern */
s32 func_001264B8();                     /* extern */
M2C_UNK func_001E6F28(); /* extern */
M2C_UNK func_001E8ED8(); /* extern */
M2C_UNK func_001F9FC0();                      /* extern */
void *func_00317600();             /* extern */
void *func_00317658();             /* extern */
s32 func_003192F8();           /* extern */
M2C_UNK func_004C8D88();         /* extern */
extern M2C_UNK D_005EBB08;

void *func_001218F8(void *arg0, void *arg1) {
    s32 temp_22;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_2_8;
    s32 temp_2_9;
    s32 temp_4;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_4_9;
    s32 var_17_3;
    u16 temp_3_2;
    u16 var_2;
    u32 var_16;
    u32 var_16_10;
    u32 var_16_2;
    u32 var_16_3;
    u32 var_16_4;
    u32 var_16_5;
    u32 var_16_6;
    u32 var_16_7;
    u32 var_16_8;
    u32 var_16_9;
    u32 var_20;
    void *temp_16;
    void *temp_16_2;
    void *temp_3;
    void *temp_4_2;
    void *temp_4_3;
    void *var_17;
    void *var_17_2;
    void *var_18;
    void *var_18_2;
    void *var_18_3;
    void *var_18_4;
    void *var_4;

    var_18_2 = arg1;
    var_20 = 0;
    temp_4 = D_0055F9C0;
    do {
        temp_22 = var_20 + 1;
        var_17 = func_00317658(temp_4, var_20, 1);
        if (var_17 != NULL) {
            do {
                temp_3 = M2C_FIELD(var_17, void **, 0x4C);
                temp_16 = M2C_FIELD(var_17, void **, 0x14);
                M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x1C)(var_17 + M2C_FIELD(temp_3, s16 *, 0x18), 0, 0);
                func_001F9FC0(var_17);
                func_001E6F28(var_17, 0, 0, 0, 1);
                M2C_FIELD(var_17, s32 *, 0xA10) = 0;
                temp_4_2 = var_17;
                var_17 = temp_16;
                func_001E8ED8(temp_4_2, 0, 0, 0);
            } while (var_17 != NULL);
        }
        var_17_2 = func_00317600(D_0055F9C0, var_20, 1);
        var_20 = temp_22 & 0xFF;
        if (var_17_2 != NULL) {
            var_4 = var_17_2;
            do {
                temp_16_2 = M2C_FIELD(var_17_2, void **, 0x14);
                func_001F9FC0(var_4);
                func_001E6F28(var_17_2, 0, 0, 0, 1);
                M2C_FIELD(var_17_2, s32 *, 0xA10) = 0;
                temp_4_3 = var_17_2;
                var_17_2 = temp_16_2;
                func_001E8ED8(temp_4_3, 0, 0, 0);
                var_4 = var_17_2;
            } while (var_17_2 != NULL);
            var_20 = temp_22 & 0xFF;
        }
    } while (var_20 < 3U);
    temp_3_2 = M2C_FIELD(arg0, u16 *, 0x28);
    var_16 = 0;
    if (temp_3_2 != 0) {
        do {
            var_16 += 1;
            var_18_2 += 0x78;
        } while (var_16 < temp_3_2);
    }
    var_16_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x1A) != 0) {
        temp_4_4 = D_0055F9C0;
        do {
            temp_2 = func_003192F8(temp_4_4, M2C_FIELD(var_18_2, s32 *, 0), M2C_FIELD(var_18_2, u8 *, 8), 0);
            if (temp_2 != 0) {
                var_18_2 = func_00124710(temp_2, var_18_2);
            } else {
                var_18_2 += 0x1A4;
            }
            var_16_2 += 1;
        } while (var_16_2 < (u16) M2C_FIELD(arg0, u16 *, 0x1A));
    }
    var_16_3 = 0;
    var_18_3 = (M2C_FIELD(arg0, u16 *, 0x18) * 0x348) + var_18_2;
    if (M2C_FIELD(arg0, u16 *, 0x1C) != 0) {
        temp_4_5 = D_0055F9C0;
        do {
            temp_2_2 = func_003192F8(temp_4_5, M2C_FIELD(var_18_3, s32 *, 0), M2C_FIELD(var_18_3, u8 *, 8), 2);
            if (temp_2_2 != 0) {
                var_18_3 = func_001263A0(temp_2_2, var_18_3);
            } else {
                var_18_3 += 0x64;
            }
            var_16_3 += 1;
        } while (var_16_3 < (u16) M2C_FIELD(arg0, u16 *, 0x1C));
    }
    var_16_4 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x1E) != 0) {
        temp_4_6 = D_0055F9C0;
        do {
            temp_2_3 = func_003192F8(temp_4_6, M2C_FIELD(var_18_3, s32 *, 0), M2C_FIELD(var_18_3, u8 *, 8), 3);
            if (temp_2_3 != 0) {
                var_18_3 = func_00126410(temp_2_3, var_18_3);
            } else {
                var_18_3 += 0x64;
            }
            var_16_4 += 1;
        } while (var_16_4 < (u16) M2C_FIELD(arg0, u16 *, 0x1E));
    }
    var_16_5 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x20) != 0) {
loop_31:
        if (func_001264B8(arg0, M2C_FIELD(var_18_3, s32 *, 0)) == 1) {
            temp_2_4 = func_003192F8(D_0055F9C0, M2C_FIELD(var_18_3, s32 *, 0), M2C_FIELD(var_18_3, u8 *, 8), 5);
            if (temp_2_4 != 0) {
                var_18_3 = func_00124D38(temp_2_4, var_18_3);
            } else {
                var_18_3 += 0x74;
            }
            var_16_5 += 1;
            if (var_16_5 >= (u16) M2C_FIELD(arg0, u16 *, 0x20)) {
                goto block_37;
            }
            goto loop_31;
        }
        return func_00121BB4();
    }
block_37:
    if (0 != 0) {
        M2C_FIELD(arg0, u16 *, 0x20) = (u16) (M2C_FIELD(arg0, u16 *, 0x20) - 0);
    }
    var_2 = M2C_FIELD(arg0, u16 *, 0x22);
    var_17_3 = 0;
    var_16_6 = 0;
loop_47:
    if (var_2 != 0) {
block_41:
        if (func_001264B8(arg0, M2C_FIELD(var_18_3, s32 *, 0)) == 1) {
            temp_2_5 = func_003192F8(D_0055F9C0, M2C_FIELD(var_18_3, s32 *, 0), M2C_FIELD(var_18_3, u8 *, 8), 6);
            if (temp_2_5 != 0) {
                var_18_3 = func_00124EB8(temp_2_5, var_18_3);
            } else {
                var_18_3 += 0x90;
            }
        } else {
            var_18_3 += 0x90;
            var_17_3 = (var_17_3 + 1) & 0xFFFF;
        }
        var_16_6 += 1;
        var_2 = var_16_6 < (u16) M2C_FIELD(arg0, u16 *, 0x22);
        goto loop_47;
    }
    if (M2C_FIELD(var_18_3, s32 *, 4) == 6) {
        goto block_41;
    }
    if (var_17_3 != 0) {
        M2C_FIELD(arg0, u16 *, 0x22) = (u16) (M2C_FIELD(arg0, u16 *, 0x22) - var_17_3);
    }
    var_18_4 = var_18_2;
    var_16_7 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x18) != 0) {
        do {
            func_004C8D88(&D_005EBB08, var_16_7, M2C_FIELD(arg0, u16 *, 0x18));
            temp_2_6 = func_003192F8(D_0055F9C0, M2C_FIELD(var_18_4, s32 *, 0), M2C_FIELD(var_18_4, u8 *, 8), 1);
            if (temp_2_6 != 0) {
                var_18_4 = func_00123BF8(temp_2_6, var_18_4);
            } else {
                var_18_4 += 0x348;
            }
            var_16_7 += 1;
        } while (var_16_7 < (u16) M2C_FIELD(arg0, u16 *, 0x18));
    }
    var_18 = var_18_3;
    var_16_8 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x24) != 0) {
        temp_4_7 = D_0055F9C0;
        do {
            temp_2_7 = func_003192F8(temp_4_7, M2C_FIELD(var_18, s32 *, 0), M2C_FIELD(var_18, u8 *, 8), 7);
            if (temp_2_7 != 0) {
                var_18 = func_00124F90(temp_2_7, var_18);
            } else {
                var_18 += 0x74;
            }
            var_16_8 += 1;
        } while (var_16_8 < (u16) M2C_FIELD(arg0, u16 *, 0x24));
    }
    var_16_9 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x26) != 0) {
        temp_4_8 = D_0055F9C0;
        do {
            temp_2_8 = func_003192F8(temp_4_8, M2C_FIELD(var_18, s32 *, 0), M2C_FIELD(var_18, u8 *, 8), 8);
            if (temp_2_8 != 0) {
                var_18 = func_00126478(temp_2_8, var_18);
            } else {
                var_18 += 0x68;
            }
            var_16_9 += 1;
        } while (var_16_9 < (u16) M2C_FIELD(arg0, u16 *, 0x26));
    }
    var_16_10 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x2A) != 0) {
        temp_4_9 = D_0055F9C0;
        do {
            temp_2_9 = func_003192F8(temp_4_9, M2C_FIELD(var_18, s32 *, 0), M2C_FIELD(var_18, u8 *, 8), 9);
            if (temp_2_9 != 0) {
                var_18 = func_00125130(temp_2_9, var_18);
            } else {
                var_18 += 0x8C;
            }
            var_16_10 += 1;
        } while (var_16_10 < (u16) M2C_FIELD(arg0, u16 *, 0x2A));
    }
    return var_18;
}
