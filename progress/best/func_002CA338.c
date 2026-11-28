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

void *func_002997C8();                       /* extern */
M2C_UNK func_00299800();                 /* extern */
void *func_0029F440();              /* extern */
M2C_UNK func_0029F4C0();                     /* extern */
M2C_UNK func_0029F868();                    /* extern */
s32 func_002A48C8();                          /* extern */
M2C_UNK func_002A4920();                         /* extern */

void *func_002CA338(s32 arg0) {
    M2C_UNK (*temp_2_2)(void *, s32, s32);
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_4_2;
    s32 var_2;
    u16 temp_5;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *var_17;

    temp_16 = func_002A48C8();
    var_17 = func_002997C8(0x100);
    func_002A4920(temp_16);
    if (var_17 == NULL) {
        var_17 = func_0029F440(1, 1);
    } else {
        M2C_FIELD(var_17, s16 *, 0x10) = 1;
        M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x20);
        M2C_FIELD(var_17, s16 *, 0x12) = 2;
        M2C_FIELD(var_17, s32 *, 0) = 0;
        M2C_FIELD(var_17, s32 *, 4) = 0;
        M2C_FIELD(var_17, s32 *, 0x1C) = 0;
    }
    if (var_17 == NULL) {
        return NULL;
    }
    if ((u32) (arg0 + 0xE) < 0xE1U) {
        goto block_33;
    }
    temp_16_2 = func_002A48C8();
    temp_2 = func_002997C8(0x800);
    M2C_FIELD(var_17, void **, 0x20) = temp_2;
    if (temp_2 == NULL) {
        func_0029F4C0(1);
        M2C_FIELD(var_17, void **, 0x20) = func_002997C8(0x800);
    }
    func_002A4920(temp_16_2);
    temp_4 = M2C_FIELD(var_17, void **, 0x20);
    if (temp_4 != NULL) {
        M2C_FIELD(var_17, void **, 8) = temp_4;
        M2C_FIELD(var_17, s32 *, 0x2C) = 0x800;
        M2C_FIELD(var_17, u16 *, 0x12) = (u16) (M2C_FIELD(var_17, u16 *, 0x12) | 9);
        M2C_FIELD(var_17, M2C_UNK (**)(void *, s32, s32), 0x24) = NULL;
        M2C_FIELD(var_17, s32 *, 0x28) = 0;
        M2C_FIELD(var_17, void **, 0x38) = var_17;
        M2C_FIELD(var_17, void **, 0x34) = var_17;
    }
    if (M2C_FIELD(var_17, u16 *, 0x12) & 1) {
block_33:
        M2C_FIELD(var_17, s32 *, 0x18) = arg0;
        M2C_FIELD(var_17, s32 *, 0xC) = arg0;
        M2C_FIELD(var_17, void **, 8) = (void *) (M2C_FIELD(var_17, void **, 8) + 0xE);
        M2C_FIELD(var_17, s32 *, 0x14) = 0;
        return var_17;
    }
    temp_5 = M2C_FIELD(var_17, u16 *, 0x12);
    temp_16_3 = func_002A48C8(temp_4);
    var_2 = temp_5 & 1;
    if (temp_5 & 2) {
        temp_4_2 = M2C_FIELD(var_17, s32 *, 0x1C);
        if (temp_4_2 != 0) {
            func_0029F868(temp_4_2, temp_5);
            M2C_FIELD(var_17, s32 *, 0x1C) = 0;
            var_2 = M2C_FIELD(var_17, u16 *, 0x12) & 1;
        }
    }
    if (var_2 != 0) {
        temp_3 = M2C_FIELD(var_17, void **, 0x34);
        if (temp_3 == var_17) {
            if (!(M2C_FIELD(var_17, u16 *, 0x12) & 8)) {
                temp_2_2 = M2C_FIELD(var_17, M2C_UNK (**)(void *, s32, s32), 0x24);
                if (temp_2_2 != NULL) {
                    temp_2_2(M2C_FIELD(var_17, void **, 0x20), M2C_FIELD(var_17, s32 *, 0x2C), M2C_FIELD(var_17, s32 *, 0x28));
                } else {
                    func_00299800(M2C_FIELD(var_17, void **, 0x20), M2C_FIELD(var_17, u16 *, 0x12));
                }
            } else {
                func_00299800(M2C_FIELD(var_17, void **, 0x20), M2C_FIELD(var_17, u16 *, 0x12));
            }
        } else {
            M2C_FIELD(temp_3, void **, 0x38) = (void *) M2C_FIELD(var_17, void **, 0x38);
            M2C_FIELD(M2C_FIELD(var_17, void **, 0x38), void **, 0x34) = (void *) M2C_FIELD(var_17, void **, 0x34);
        }
        M2C_FIELD(var_17, s32 *, 0x2C) = 0;
        M2C_FIELD(var_17, u16 *, 0x12) = (u16) (M2C_FIELD(var_17, u16 *, 0x12) & 0xFFF6);
    }
    func_00299800(var_17);
    func_002A4920(temp_16_3);
    return NULL;
}
