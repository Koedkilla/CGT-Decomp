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

M2C_UNK func_003642B0(); /* extern */
s32 *func_004BD800(); /* extern */
M2C_UNK func_004C3DA8();             /* extern */
M2C_UNK func_0054C6B8();                      /* extern */
M2C_UNK func_0054C6C0();                      /* extern */
M2C_UNK func_0054C6C8();                      /* extern */
extern s32 D_00562140;

void *func_00361C20(void *arg0) {
    s32 *temp_2;
    s32 *temp_5;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_20;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_3_4;
    s32 var_4;
    s32 var_5;
    void *temp_17;
    void *temp_18;
    void *temp_2_2;
    void *temp_6;
    void *var_16;
    void *var_16_2;
    void *var_16_3;
    void *var_4_2;

    var_3 = 7;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    var_4 = 2;
    do {
        var_3_2 = 0x1F;
loop_4:
        if (var_3_2 != -1) {
            var_3_2 -= 1;
            goto loop_4;
        }
        var_4 -= 1;
    } while (var_4 != var_3_2);
    func_004C3DA8(arg0 + 0x820, 0xA);
    var_16 = arg0 + 0x840;
    var_17 = 7;
    do {
        var_17 -= 1;
        func_0054C6C0(var_16);
        var_16 += 0x30;
    } while (var_17 != -1);
    var_16_2 = arg0 + 0x9C0;
    var_17_2 = 0xF;
    do {
        var_17_2 -= 1;
        func_0054C6C8(var_16_2);
        var_16_2 += 0x50;
    } while (var_17_2 != -1);
    var_3_3 = 0xE;
    do {
        var_3_3 -= 1;
    } while (var_3_3 != -1);
    temp_6 = arg0 + 0x10B0;
    M2C_FIELD(arg0, f32 *, 0x10A0) = 2100.0f;
    temp_17 = arg0 + 0x10C0;
    M2C_FIELD(arg0, f32 *, 0x10A4) = 0.07f;
    M2C_FIELD(arg0, s32 *, 0x10A8) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    var_20 = 0x257;
    M2C_FIELD(temp_6, s32 *, 8) = 0;
    temp_3 = D_00562140;
    D_00562140 += 1;
    M2C_FIELD(temp_6, s32 *, 0xC) = temp_3;
    M2C_FIELD(temp_17, void **, 4) = NULL;
    M2C_FIELD(temp_17, s32 *, 8) = 0;
    temp_3_2 = D_00562140;
    D_00562140 += 1;
    M2C_FIELD(temp_17, s32 *, 0xC) = temp_3_2;
    temp_2 = func_004BD800(0x7090, 0x4B, temp_6, &D_00562140);
    temp_18 = temp_2 + 0x10;
    *temp_2 = 0x258;
    var_16_3 = temp_18;
    do {
        var_20 -= 1;
        func_0054C6B8(var_16_3);
        M2C_FIELD(var_16_3, s32 *, 0x20) = 0;
        M2C_FIELD(var_16_3, s32 *, 0x24) = 0;
        M2C_FIELD(var_16_3, s32 *, 0x28) = 0;
        var_16_3 += 0x30;
    } while (var_20 != -1);
    M2C_FIELD(arg0, void **, 0x10D0) = temp_18;
    var_4_2 = temp_18;
    var_5 = 0x257;
    do {
        temp_2_2 = M2C_FIELD(temp_17, void **, 4);
        if (temp_2_2 != NULL) {
            M2C_FIELD(var_4_2, void **, 0x24) = temp_2_2;
            M2C_FIELD(M2C_FIELD(temp_17, void **, 4), void **, 0x20) = var_4_2;
        }
        M2C_FIELD(temp_17, void **, 4) = var_4_2;
        var_5 -= 1;
        M2C_FIELD(var_4_2, s32 *, 0x28) = (s32) M2C_FIELD(temp_17, s32 *, 0xC);
        var_4_2 += 0x30;
        M2C_FIELD(temp_17, s32 *, 8) = (s32) (M2C_FIELD(temp_17, s32 *, 8) + 1);
    } while (var_5 != -1);
    temp_5 = func_004BD800(0xE100, 0x4B);
    var_3_4 = 0x706;
    do {
        var_3_4 -= 1;
    } while (var_3_4 != -1);
    M2C_FIELD(arg0, s32 **, 0) = temp_5;
    func_003642B0(arg0 + 0x1000, temp_5, 0x3F800000, 0x40000000, 0x3D23D70A, 0x3FC00000, 0x3F000000);
    func_003642B0(arg0 + 0x1028, (s32 *)0x40C00000, 0x40C00000, 0x3D23D70A, 0x3FC00000, 0x3F000000);
    func_003642B0(arg0 + 0x1050, (s32 *)0x41400000, 0x41300000, 0x3D23D70A, 0x3FC00000, 0x3F000000);
    func_003642B0(arg0 + 0x1078, (s32 *)0x41000000, 0x41000000, 0x3E3851EC, 0x40000000, 0x3F000000);
    return arg0;
}
