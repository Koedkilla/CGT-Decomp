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
M2C_UNK func_002A0890(); /* extern */
s32 func_002A0A10();                             /* extern */
s32 func_002C7150();                           /* extern */
u32 func_002C8D68();               /* extern */
M2C_UNK func_004C7374();    /* extern */
s32 func_004D5330();                  /* extern */
void *func_004F83F0();           /* extern */
s32 func_004F9A50();                    /* extern */
M2C_UNK func_004F9D50();             /* extern */
M2C_UNK func_004FC940();              /* extern */
s32 func_004FCCA0();               /* extern */
s32 func_004FCD70();                     /* extern */
void *func_004FD0D8();          /* extern */
M2C_UNK func_004FD308();         /* extern */
M2C_UNK func_004FDB68();             /* extern */
M2C_UNK func_004FDBA8();                      /* extern */
s32 func_00501608();                /* extern */
extern M2C_UNK D_0061CFA0;
extern M2C_UNK D_0061D028;
extern M2C_UNK D_0061D060;
extern M2C_UNK D_0061D080;
extern M2C_UNK D_0061D1E0;
extern M2C_UNK D_0061D2A8;
extern M2C_UNK D_0061D2D0;
extern M2C_UNK D_0061D2F0;
extern M2C_UNK D_0061D320;

s32 func_004FB208(void *arg0, s32 arg1) {
    s64 sp100;
    s64 *sp108;
    M2C_UNK *temp_5;
    M2C_UNK *var_5;
    s32 var_17;
    s32 var_2;
    s64 temp_19;
    s8 temp_4_4;
    u16 var_2_2;
    u32 temp_3;
    u32 temp_3_2;
    u32 temp_4_2;
    u32 temp_4_3;
    u32 temp_hi;
    u32 var_19;
    u64 temp_21;
    u64 temp_6;
    u8 *temp_5_2;
    void *temp_17;
    void *temp_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *var_16;

    if (arg1 != 6) {
        M2C_FIELD(arg0, u32 *, 0x1A8) = (u32) M2C_FIELD(arg0, u32 *, 0x190);
    }
    sp108 = &sp100;
    if (func_002C7150(&sp100) >= 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x188);
        if (sp100 >= (M2C_FIELD(arg0, s64 *, 0x1A0) + M2C_FIELD(temp_4, u32 *, 0x3DC))) {
            var_5 = &D_0061D2D0;
            goto block_44;
        }
        temp_4_2 = M2C_FIELD(arg0, u32 *, 0x1A8);
        temp_hi = func_002C8D68(temp_4, &D_0061D2D0) % (u32) (temp_4_2 * 2);
        temp_4_3 = temp_4_2 + temp_hi;
        M2C_FIELD(arg0, u32 *, 0x1A8) = temp_4_3;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x194) < temp_4_3) {
            temp_3 = M2C_FIELD(arg0, u32 *, 0x194);
            M2C_FIELD(arg0, u32 *, 0x1A8) = (u32) ((temp_3 >> 1) + (func_002C8D68((void *) temp_4_3, (M2C_UNK *) temp_hi) % temp_3));
        }
        temp_6 = 0xFFFF0000U >> 0x20;
        temp_5 = M2C_FIELD(arg0, M2C_UNK **, 0x50);
        temp_3_2 = M2C_FIELD(arg0, u32 *, 0x1A8);
        temp_19 = (s64) (((M2C_FIELD(arg0, s64 *, 0x1A0) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), u32 *, 0x3DC)) - sp100) << 0x20) >> 0x20;
        var_19 = (temp_3_2 < (u32) temp_19) ? temp_3_2 : (u32) temp_19;
        temp_3_3 = M2C_FIELD(arg0, void **, 0x54);
        temp_17 = func_004F83F0(M2C_UNALIGNED32(M2C_FIELD(temp_5, M2C_UNK *, 0x10)) & temp_6, temp_5, temp_6);
        func_002A0890(6, &D_0061CFA0, arg0, temp_17, func_002A0A10((((s64) M2C_FIELD(temp_3_3, u8 *, 3) << 8) | M2C_FIELD(temp_3_3, u8 *, 2)) & 0xFFFF), var_19);
        if ((s32) var_19 > 0) {
loop_9:
            var_17 = func_00501608(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, void **, 0x18), M2C_FIELD(arg0, s32 *, 0x1C));
            if (var_17 >= 0) {
                if (func_004D5330(M2C_FIELD(arg0, s32 *, 0x1B0), &D_0061D2F0) == M2C_FIELD(arg0, s32 *, 0x1B0)) {
                    func_004F9D50(arg0, 6);
                }
                var_16 = M2C_FIELD(arg0, void **, 0x18);
                if (var_17 > 0) {
                    temp_21 = 0xFFFF0000U >> 0x20;
                    var_2_2 = M2C_FIELD(var_16, u16 *, 0x10);
loop_14:
                    temp_20 = var_16;
                    M2C_FIELD(arg0, void **, 0x30) = (void *) (var_16 + var_2_2);
                    temp_5_2 = var_16 + (M2C_FIELD(var_16, u16 *, 0x10) + 0xE);
                    M2C_FIELD(arg0, u8 **, 0x34) = temp_5_2;
                    M2C_FIELD(arg0, void **, 0x38) = (void *) (var_16 + (M2C_FIELD(var_16, u16 *, 0x10) + (((*temp_5_2 & 0xF) * 4) + 0xE)));
                    M2C_FIELD(arg0, void **, 0x3C) = (void *) (var_16 + (M2C_FIELD(var_16, u16 *, 0x10) + ((*temp_5_2 & 0xF) * 4) + 0x16));
                    if (func_004F9A50(arg0, temp_5_2) != 0) {
                        goto block_32;
                    }
                    temp_2 = M2C_FIELD(arg0, void **, 0x38);
                    temp_2_2 = func_004FD0D8(M2C_FIELD(arg0, void **, 0x3C), func_002A0A10((((s64) M2C_FIELD(temp_2, u8 *, 5) << 8) | M2C_FIELD(temp_2, u8 *, 4)) & 0xFFFF) - 8, 0x35);
                    if (temp_2_2 == NULL) {
                        goto block_32;
                    }
                    temp_4_4 = M2C_FIELD(temp_2_2, s8 *, 2);
                    switch (temp_4_4) {             /* irregular */
                    case 6:
                        func_002A0890(6, &D_0061D320);
                        func_004C7374(m2c_sp, 0, 0x100);
                        temp_3_4 = M2C_FIELD(arg0, void **, 0x38);
                        temp_2_3 = func_004FD0D8(M2C_FIELD(arg0, void **, 0x3C), func_002A0A10((((s64) M2C_FIELD(temp_3_4, u8 *, 5) << 8) | M2C_FIELD(temp_3_4, u8 *, 4)) & 0xFFFF) - 8, 0x38);
                        if (temp_2_3 != NULL) {
                            func_004FDB68(temp_2_3 + 2, m2c_sp, M2C_FIELD(temp_2_3, s8 *, 1));
                            func_002A0890(6, &D_0061D028, m2c_sp);
                        }
                        func_004FDBA8(M2C_FIELD(arg0, void **, 0x188));
                        M2C_FIELD(arg0, void **, 0x188) = NULL;
                        var_2 = -0xCB;
                        goto block_45;
                    case 5:
                        temp_2_4 = M2C_FIELD(arg0, void **, 0x38);
                        if (func_004FCD70(M2C_FIELD(arg0, void **, 0x3C), func_002A0A10((((s64) M2C_FIELD(temp_2_4, u8 *, 5) << 8) | M2C_FIELD(temp_2_4, u8 *, 4)) & 0xFFFF) - 8) != 0) {
block_32:
                            var_16 += (M2C_FIELD(var_16, u16 *, 0x10) + M2C_FIELD(var_16, s32 *, 8) + 3) & 0xFFFFFFFC;
                            var_17 -= var_16 - temp_20;
                            if (var_17 > 0) {
                                var_2_2 = M2C_FIELD(var_16, u16 *, 0x10);
                                goto loop_14;
                            }
                            goto block_35;
                        }
                        temp_2_5 = M2C_FIELD(arg0, void **, 0x38);
                        func_004FD308(M2C_FIELD(arg0, void **, 0x3C), func_002A0A10((((s64) M2C_FIELD(temp_2_5, u8 *, 5) << 8) | M2C_FIELD(temp_2_5, u8 *, 4)) & 0xFFFF) - 8, M2C_FIELD(arg0, void **, 0x188));
                        if (func_002C7150(arg0 + 0x1A0) >= 0) {
                            func_002A0890(6, &D_0061D060, func_004F83F0(M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), M2C_UNK *, 0xC)) & temp_21, &D_0061D2A8));
                            func_002A0890(6, &D_0061D080, func_004F83F0(M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), M2C_UNK *, 0xD)) & temp_21), M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), void **, 0x3E0));
                            func_004FC940(arg0, M2C_FIELD(arg0, void **, 0x188) + 0xD);
                            return 4;
                        }
                        func_002A0890(7, &D_0061D2A8);
                        return -9;
                    }
                } else {
block_35:
                    var_19 -= 1;
                    if ((s32) var_19 > 0) {
                        goto loop_9;
                    }
                    goto block_38;
                }
            } else {
                func_002A0890(7, &D_0061D2F0);
                return -5;
            }
        } else {
block_38:
            if (func_002C7150(sp108) >= 0) {
                if (sp100 >= (M2C_FIELD(arg0, s64 *, 0x1A0) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), u32 *, 0x3DC))) {
                    var_5 = &D_0061D1E0;
block_44:
                    func_002A0890(6, var_5);
                    var_2 = -0xCD;
block_45:
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1B8), s32 *, 0x30) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1B8), s32 *, 0x30) & 0xF7FFFFFF);
                    return var_2;
                }
                return (func_004FCCA0(arg0, &D_0061D1E0) > -1) ? 6 : -5;
            }
            goto block_41;
        }
    } else {
block_41:
        func_002A0890(7, &D_0061D2A8);
        return -9;
    }
}
