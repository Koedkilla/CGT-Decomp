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

M2C_UNK func_001536C0();                         /* extern */
M2C_UNK func_00153828();                         /* extern */
M2C_UNK func_00250E48();                /* extern */
M2C_UNK func_00260438();           /* extern */
M2C_UNK func_00275DE0();             /* extern */
s32 func_00283000();                    /* extern */
s32 func_003BC350();                    /* extern */
s32 func_003C1AB0(); /* extern */
M2C_UNK func_003C7E20();             /* extern */
M2C_UNK func_003CBA80();                      /* extern */
M2C_UNK func_003D7630(); /* extern */
extern s32 D_00552E58;
extern void *D_0055F9CC;
extern M2C_UNK D_00627098;
extern void *D_00632834;
extern s32 D_006335A0;

void func_00261FD0(void *arg0) {
    s32 temp_2;
    s32 var_19;
    s32 var_20;
    s32 var_2;
    s32 var_4;
    s32 var_4_2;
    s32 var_4_3;
    s32 var_5;
    s32 var_5_2;
    s32 var_5_3;
    s8 temp_2_3;
    s8 temp_2_4;
    s8 temp_2_5;
    s8 temp_2_6;
    s8 temp_2_7;
    u32 temp_3;
    u32 temp_3_2;
    void *temp_2_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_4;
    void *temp_4_10;
    void *temp_4_11;
    void *temp_4_12;
    void *temp_4_13;
    void *temp_4_14;
    void *temp_4_15;
    void *temp_4_16;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;
    void *temp_4_8;
    void *temp_4_9;
    void *temp_7;
    void *temp_7_2;

    if (func_003BC350(D_006335A0, 4) == arg0) {
        var_20 = 0;
        func_003CBA80(arg0);
        var_19 = 0;
        if (M2C_FIELD(arg0, s32 *, 0xBC) == 0) {
            temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u32 *, 0x1C);
            var_4 = 0;
            if (temp_3 & 0x8000) {
                var_4 = (temp_3 >> 0x15) & 1;
            }
            if (var_4 != 1) {
                var_19 = 1;
            } else {
                var_20 = 1;
            }
            temp_2 = func_00283000(0x55, M2C_FIELD(&D_00627098, s32 *, 0xC));
            if (temp_2 == 1) {
                temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0xF0), D_00552E58, 0x914, 0, D_0055F9CC);
                temp_4 = M2C_FIELD(arg0, void **, 0x7C);
                temp_3_2 = M2C_FIELD(temp_4, u32 *, 0x1C);
                var_5 = 0;
                if (temp_3_2 & 0x8000) {
                    var_5 = ((temp_3_2 >> 0x15) & 1) ? temp_2 : 0;
                }
                if (var_5 == 0) {
                    M2C_FIELD(temp_4, u32 *, 0x1C) = (u32) (temp_3_2 | 0x8000);
                    temp_7 = M2C_FIELD(arg0, void **, 0x68);
                    M2C_FIELD(temp_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_7, s32 *, 0x1C) & 0xFFFF7FFF);
                    temp_3_3 = M2C_FIELD(arg0, void **, 0x6C);
                    M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x1C) & 0xFFFF7FFF);
                    temp_7_2 = M2C_FIELD(arg0, void **, 0x70);
                    M2C_FIELD(temp_7_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_7_2, s32 *, 0x1C) & 0xFFFF7FFF);
                    func_00250E48(func_003C1AB0(arg0 + 0x24, 0xEEA02E0E, 0, temp_7_2, 0xFFFF7FFF), 0x533D0C86);
                }
            }
            if (func_00283000(7, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 1) {
                func_003C7E20(arg0, 5);
            }
        }
        temp_3_4 = M2C_FIELD(arg0, void **, 0x70);
        temp_2_3 = M2C_FIELD(temp_3_4, s8 *, 0x7C);
        if (temp_2_3 >= 0) {
            var_2 = *(s32 *)((temp_2_3 * 4) + M2C_FIELD(temp_3_4, s32 *, 0xC8));
        } else {
            var_2 = 0;
        }
        if (var_2 != 0) {
            if (func_00283000(0x40, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 1) {
                temp_3_5 = M2C_FIELD(arg0, void **, 0x70);
                temp_2_4 = M2C_FIELD(temp_3_5, s8 *, 0x7C);
                if (temp_2_4 >= 0) {
                    var_4_2 = *(s32 *)((temp_2_4 * 4) + M2C_FIELD(temp_3_5, s32 *, 0xC8));
                } else {
                    var_4_2 = 0;
                }
                func_001536C0(var_4_2);
                temp_3_6 = M2C_FIELD(arg0, void **, 0x70);
                temp_2_5 = M2C_FIELD(temp_3_6, s8 *, 0x7C);
                if (temp_2_5 >= 0) {
                    var_5_2 = *(s32 *)((temp_2_5 * 4) + M2C_FIELD(temp_3_6, s32 *, 0xC8));
                } else {
                    var_5_2 = 0;
                }
                func_00260438(M2C_FIELD(arg0, s32 *, 0x78), var_5_2, 0);
            }
            if (func_00283000(0x41, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 1) {
                temp_3_7 = M2C_FIELD(arg0, void **, 0x70);
                temp_2_6 = M2C_FIELD(temp_3_7, s8 *, 0x7C);
                if (temp_2_6 >= 0) {
                    var_4_3 = *(s32 *)((temp_2_6 * 4) + M2C_FIELD(temp_3_7, s32 *, 0xC8));
                } else {
                    var_4_3 = 0;
                }
                func_00153828(var_4_3);
                temp_3_8 = M2C_FIELD(arg0, void **, 0x70);
                temp_2_7 = M2C_FIELD(temp_3_8, s8 *, 0x7C);
                if (temp_2_7 >= 0) {
                    var_5_3 = *(s32 *)((temp_2_7 * 4) + M2C_FIELD(temp_3_8, s32 *, 0xC8));
                } else {
                    var_5_3 = 0;
                }
                func_00260438(M2C_FIELD(arg0, s32 *, 0x78), var_5_3, 0);
            }
        }
        if (var_20 == 1) {
            temp_4_2 = M2C_FIELD(D_00632834, void **, 0x78);
            M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) | 0x8000);
            temp_4_3 = M2C_FIELD(D_00632834, void **, 0x74);
            M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_4_4 = M2C_FIELD(D_00632834, void **, 0x84);
            M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_4_5 = M2C_FIELD(D_00632834, void **, 0x8C);
            M2C_FIELD(temp_4_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_5, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_4_6 = M2C_FIELD(D_00632834, void **, 0x80);
            M2C_FIELD(temp_4_6, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_6, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0xD7AD3549, 0xFFFF7FFF, &D_00632834);
            return;
        }
        if (var_19 == 1) {
            temp_4_7 = M2C_FIELD(D_00632834, void **, 0x78);
            M2C_FIELD(temp_4_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_7, s32 *, 0x1C) | 0x8000);
            temp_4_8 = M2C_FIELD(D_00632834, void **, 0x80);
            M2C_FIELD(temp_4_8, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_8, s32 *, 0x1C) | 0x8000);
            temp_4_9 = M2C_FIELD(D_00632834, void **, 0x84);
            M2C_FIELD(temp_4_9, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_9, s32 *, 0x1C) | 0x8000);
            temp_4_10 = M2C_FIELD(D_00632834, void **, 0x74);
            M2C_FIELD(temp_4_10, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_10, s32 *, 0x1C) | 0x8000);
            func_00275DE0(D_00632834, 0xF0C6DD32);
            temp_4_11 = M2C_FIELD(D_00632834, void **, 0x8C);
            M2C_FIELD(temp_4_11, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_11, s32 *, 0x1C) | 0x8000);
            func_003D7630(M2C_FIELD(D_00632834, void **, 0x8C), 0xD7AD3549);
            return;
        }
        temp_4_12 = M2C_FIELD(D_00632834, void **, 0x74);
        M2C_FIELD(temp_4_12, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_12, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4_13 = M2C_FIELD(D_00632834, void **, 0x80);
        M2C_FIELD(temp_4_13, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_13, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4_14 = M2C_FIELD(D_00632834, void **, 0x84);
        M2C_FIELD(temp_4_14, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_14, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4_15 = M2C_FIELD(D_00632834, void **, 0x8C);
        M2C_FIELD(temp_4_15, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_15, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4_16 = M2C_FIELD(D_00632834, void **, 0x80);
        M2C_FIELD(temp_4_16, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_16, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0xD7AD3549, 0xFFFF7FFF, &D_00632834);
    }
}
