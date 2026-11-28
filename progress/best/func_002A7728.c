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

u8 func_00296AA0();                              /* extern */
void *func_002997C8();                       /* extern */
void *func_0029F440();              /* extern */
M2C_UNK func_0029F868();                      /* extern */
M2C_UNK func_002A05C0();            /* extern */
M2C_UNK func_002A0890(); /* extern */
s32 func_002A0A10();                             /* extern */
s32 func_002A48C8();                             /* extern */
M2C_UNK func_002A4920();                         /* extern */
s32 func_002ADEE0();                              /* extern */
s32 func_002AE380();                             /* extern */
M2C_UNK func_002AE440();                 /* extern */
extern M2C_UNK D_005FC4B8;
extern M2C_UNK D_005FC4E0;

void func_002A7728(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0;
    s32 sp4;
    s32 temp_16;
    s32 temp_17;
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_19;
    s32 temp_19_2;
    s32 temp_3;
    s32 temp_6;
    u32 temp_2;
    u32 temp_30;
    u32 temp_30_2;
    u8 temp_17_2;
    u8 temp_2_2;
    u8 temp_2_3;
    void *temp_16_2;
    void *temp_2_4;
    void *var_21;
    void *var_22;

    temp_6 = arg2 & 0xFF;
    temp_30 = arg4 & 0xFFFF;
    temp_18 = arg1 & 0xFFFF;
    sp4 = arg5;
    sp0 = temp_6;
    temp_17 = (M2C_FIELD(arg0, s32 *, 0x12C) & 0x20) ? 2 : 4;
    temp_2 = 0xDC - temp_17;
    temp_30_2 = (temp_2 < temp_30) ? (temp_2 & 0xFFFF) : temp_30;
    temp_16 = func_002A48C8(temp_6);
    var_21 = func_002997C8(0x100);
    func_002A4920(temp_16);
    if (var_21 == NULL) {
        var_21 = func_0029F440(1, 1);
    } else {
        M2C_FIELD(var_21, s16 *, 0x10) = 1;
        M2C_FIELD(var_21, void **, 8) = (void *) (var_21 + 0x20);
        M2C_FIELD(var_21, s16 *, 0x12) = 2;
        M2C_FIELD(var_21, s32 *, 0) = 0;
        M2C_FIELD(var_21, s32 *, 4) = 0;
        M2C_FIELD(var_21, s32 *, 0x1C) = 0;
    }
    temp_19 = temp_30_2 + 4;
    if (var_21 != NULL) {
        M2C_FIELD(var_21, s32 *, 0x14) = 0;
        temp_3 = temp_17 + temp_19;
        M2C_FIELD(var_21, s32 *, 0x18) = temp_3;
        M2C_FIELD(var_21, s32 *, 0xC) = temp_3;
        if (!(M2C_FIELD(arg0, s32 *, 0x12C) & 0x20)) {
            temp_16_2 = M2C_FIELD(var_21, void **, 8);
            M2C_FIELD(temp_16_2, s8 *, 0) = 0xFF;
            var_22 = temp_16_2 + 4;
            M2C_FIELD(temp_16_2, s8 *, 1) = 3;
            temp_2_2 = func_00296AA0(temp_18);
            M2C_FIELD(temp_16_2, u8 *, 2) = temp_2_2;
            M2C_FIELD(temp_16_2, s8 *, 3) = (s8) (temp_2_2 >> 8);
        } else {
            M2C_FIELD(M2C_FIELD(var_21, void **, 8), s8 *, 0) = func_00296AA0(temp_18);
            var_22 = M2C_FIELD(var_21, void **, 8) + 2;
        }
        M2C_FIELD(var_22, u8 *, 1) = (u8) (arg3 & 0xFF);
        M2C_FIELD(var_22, u8 *, 0) = (u8) sp0;
        temp_2_3 = func_00296AA0(temp_19 & 0xFFFF);
        M2C_FIELD(var_22, u8 *, 2) = temp_2_3;
        M2C_FIELD(var_22, u8 *, 3) = (u8) (temp_2_3 >> 8);
        if (temp_30_2 != 0) {
            func_002A05C0(sp4, var_22 + 4, temp_30_2);
        }
        temp_19_2 = func_002AE380(temp_18);
        temp_18_2 = func_002ADEE0(M2C_FIELD(var_22, u8 *, 0));
        temp_17_2 = M2C_FIELD(var_22, u8 *, 1);
        func_002A0890(7, &D_005FC4B8, arg0 + 0x14, temp_19_2, temp_18_2, temp_17_2, func_002A0A10((((s64) M2C_FIELD(var_22, u8 *, 3) << 8) | M2C_FIELD(var_22, u8 *, 2)) & 0xFFFF));
        if (temp_30_2 != 0) {
            func_002AE440(var_22 + 4, temp_30_2);
        }
        func_002A0890(7, &D_005FC4E0);
        if (M2C_FIELD(arg0, s32 *, 0x11C) < M2C_FIELD(arg0, s32 *, 0x120)) {
            M2C_FIELD(var_21, s32 *, 4) = 0;
            temp_2_4 = M2C_FIELD(arg0, void **, 0x118);
            if (temp_2_4 != NULL) {
                M2C_FIELD(temp_2_4, void **, 4) = var_21;
            } else {
                M2C_FIELD(arg0, void **, 0x114) = var_21;
            }
            M2C_FIELD(arg0, void **, 0x118) = var_21;
            M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) + 1);
        } else {
            M2C_FIELD(arg0, s32 *, 0x110) = (s32) (M2C_FIELD(arg0, s32 *, 0x110) + 1);
            M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (M2C_FIELD(arg0, s32 *, 0xEC) + 1);
            func_0029F868(var_21);
            M2C_FIELD(arg0, s64 *, 0x70) = (s64) (M2C_FIELD(arg0, s64 *, 0x70) + 1);
        }
        if (!(M2C_FIELD(arg0, u16 *, 0x30) & 0x400)) {
            M2C_FIELD(arg0, M2C_UNK (**)(void *), 0xC8)(arg0);
        }
        M2C_FIELD(arg0, s64 *, 0x88) = (s64) (M2C_FIELD(arg0, s64 *, 0x88) + ((u64) ((M2C_FIELD(var_21, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x130)) << 0x20) >> 0x20));
    }
}
