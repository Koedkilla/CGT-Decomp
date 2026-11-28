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
M2C_UNK func_002EA478();        /* extern */
M2C_UNK func_002EA850(); /* extern */
M2C_UNK func_002EAB98();              /* extern */
M2C_UNK func_002F0918();                  /* extern */
M2C_UNK func_002F0AA8();        /* extern */
M2C_UNK func_002F2E28();                 /* extern */
M2C_UNK func_002F3110();    /* extern */
void *func_002F8448();              /* extern */
M2C_UNK func_002F8938();                 /* extern */
M2C_UNK func_004C9058(); /* extern */
void *func_0053E748();                     /* extern */
extern s32 D_005543C8;
extern s32 D_0055F980;
extern M2C_UNK D_005F6100;
extern M2C_UNK D_00637060;

void func_001CFDC8(void *arg0, void *arg1) {
    s32 temp_7;
    s32 var_18;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_4;
    s32 var_5;
    u32 temp_5_2;
    u32 var_16;
    u8 *temp_21;
    u8 *var_2_4;
    u8 temp_5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *var_2;
    void *var_3;

    temp_16 = M2C_FIELD(arg0, void **, 0x2C);
    var_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x1E4), s32 *, 0x19C);
    if (temp_16 != NULL) {
        var_3 = temp_16;
        if (M2C_FIELD(temp_16, void **, 0x1C0) != NULL) {
            var_3 = M2C_FIELD(var_3, void **, 0x1C0);
loop_3:
            if (M2C_FIELD(var_3, void **, 0x1C0) != NULL) {
                var_3 = M2C_FIELD(var_3, void **, 0x1C0);
                goto loop_3;
            }
        }
        var_2 = (M2C_FIELD(var_3, s32 *, 0x1A0) == 0) ? NULL : var_3;
    } else {
        var_2 = NULL;
    }
    if (var_5 == M2C_FIELD(var_2, s32 *, 0x19C)) {
        var_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x1E8), s32 *, 0x19C);
    }
    temp_2 = func_002F8448(D_0055F980, var_5, arg1);
    if (temp_2 != NULL) {
        temp_7 = D_005543C8;
        var_18 = 0;
        temp_21 = temp_16 + 0x1B4;
        D_005543C8 += 1;
        func_004C9058(m2c_sp, &D_005F6100, M2C_FIELD(temp_2, s32 *, 0x19C), temp_7);
        temp_2_2 = func_0053E748(&D_00637060);
        M2C_FIELD(arg0, void **, 0x138) = temp_2_2;
        func_002EA478(temp_2_2, M2C_FIELD(temp_16, s32 *, 0xA8), 0);
        func_002EA850(M2C_FIELD(arg0, void **, 0x138), M2C_FIELD(temp_16, s32 *, 0xB8) & 0x3F, M2C_FIELD(temp_16, void **, 0xB4), temp_16 + 0x130, temp_16 + 0x110, temp_16 + 0x120, m2c_sp);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), s32 *, 0) = (s32) M2C_FIELD(temp_16, s32 *, 0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), s32 *, 4) = (s32) M2C_FIELD(temp_16, s32 *, 4);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), s32 *, 8) = (s32) M2C_FIELD(temp_16, s32 *, 8);
        func_002F8938(D_0055F980, M2C_FIELD(arg0, void **, 0x138));
        func_002EAB98(temp_2, M2C_FIELD(arg0, void **, 0x138));
        if (M2C_FIELD(temp_16, u32 *, 0xBC) & 0xFFFF & 0xF) {
loop_13:
            temp_5 = M2C_FIELD((M2C_FIELD(arg0, void **, 0x2C) + var_18), u8 *, 0x140);
            var_18 += 1;
            func_002F0918(M2C_FIELD(arg0, void **, 0x138), temp_5);
            if (var_18 < (M2C_FIELD(temp_16, u32 *, 0xBC) & 0xFFFF & 0xF)) {
                goto loop_13;
            }
        }
        func_002F0AA8(M2C_FIELD(arg0, void **, 0x138), (((s32) M2C_FIELD(temp_16, s32 *, 0) >> 3) ^ 1) & 1, 0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), s32 *, 0xAC) = (s32) M2C_FIELD(temp_16, s32 *, 0xAC);
        func_002F2E28(M2C_FIELD(arg0, void **, 0x138), M2C_FIELD(temp_16, s32 *, 0x170));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), f32 *, 0x1A8) = (f32) M2C_FIELD(temp_16, f32 *, 0x1A8);
        temp_3 = M2C_FIELD(temp_16, void **, 0xB4);
        var_4 = 0;
        if (temp_3 != NULL) {
            var_4 = M2C_FIELD(temp_3, s32 *, 0xC) == 2;
        }
        if (var_4 != 0) {
            var_2_2 = 0;
            if (temp_3 != NULL) {
                var_2_2 = ((s32) M2C_FIELD(temp_3, s32 *, 0x14) >> 0xA) & 1;
            }
            var_2_3 = 1;
            if (var_2_2 == 0) {
                goto block_22;
            }
        } else {
block_22:
            var_2_3 = 1;
            if (!(M2C_FIELD(temp_16, s32 *, 4) & 0x4000)) {
                var_2_3 = 0;
            }
        }
        temp_4 = M2C_FIELD(arg0, void **, 0x138);
        if (var_2_3 != 0) {
            M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) | 0x4000);
        } else {
            M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) & 0xFFFFBFFF);
        }
        var_16 = 0;
        var_2_4 = temp_21;
        do {
            temp_5_2 = var_16;
            var_16 += 1;
            func_002F3110(M2C_FIELD(arg0, void **, 0x138), temp_5_2, *var_2_4, 0);
            var_2_4 = temp_21 + var_16;
        } while (var_16 < 2U);
    }
}
