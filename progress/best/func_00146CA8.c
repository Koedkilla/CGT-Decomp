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
M2C_UNK func_00145CB0();                 /* extern */
M2C_UNK func_00146F68();                            /* extern */
M2C_UNK func_00146F8C();                      /* extern */
M2C_UNK func_0014F1C0(); /* extern */
M2C_UNK func_00186650();                         /* extern */
M2C_UNK func_00186F10();               /* extern */
M2C_UNK func_001F9358();                      /* extern */
M2C_UNK func_001FD090();             /* extern */
M2C_UNK func_001FD100();             /* extern */
M2C_UNK func_0022C6C0(); /* extern */
M2C_UNK func_0026BDA8();                         /* extern */
M2C_UNK func_0026BFD0();                         /* extern */
void *func_00317658();         /* extern */
M2C_UNK func_00331D18();            /* extern */
M2C_UNK func_00340EC0();                   /* extern */
M2C_UNK func_00397770();                         /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_0055F980;
extern void *D_0055F988;
extern M2C_UNK D_0055F9B8;
extern s32 D_006233C8;
extern M2C_UNK D_0063DE90;

void func_00146CA8(void *arg0, void *arg1) {
    s32 *temp_4_5;
    s32 *temp_4_6;
    s32 temp_4_2;
    s32 temp_9;
    s64 temp_6;
    u64 temp_2_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_3;
    void *temp_4_4;
    void *var_16;

    if (arg1 != NULL) {
        temp_4 = M2C_FIELD(arg1, void **, 0x2C);
        if (temp_4 == NULL) {
            func_00331D18(*(s32 *)((M2C_FIELD(arg0, s32 *, 0x4DC) * 4) + &D_0055F9B8), M2C_FIELD(arg1, s32 *, 4), NULL);
        } else {
            if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

            } else {
                func_00548A68(temp_4, m2c_sp);
            }
            func_00331D18(*(s32 *)((M2C_FIELD(arg0, s32 *, 0x4DC) * 4) + &D_0055F9B8), M2C_FIELD(arg1, s32 *, 4), m2c_sp);
        }
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x3E0);
    if (temp_2 != arg1) {
        if (temp_2 != NULL) {
            if (M2C_FIELD(temp_2, f32 *, 0x180) == 0.0f) {
                M2C_FIELD(*(s32 *)((M2C_FIELD(arg0, s32 *, 0x4DC) * 4) + &D_0055F9B8), s32 *, 0x74) = 0;
            }
            if (M2C_FIELD(arg0, void **, 0x3E0) != NULL) {
                temp_4_2 = M2C_FIELD(arg0, s32 *, 0x34);
                if (temp_4_2 != 0) {
                    func_00186650(temp_4_2);
                }
                func_00340EC0(&D_0063DE90);
                temp_6 = 0x8000 << 0x20;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E0), s32 *, 0x480) = 0;
                temp_9 = (0xBFFFFFFF << 0xA) | 0x3FF;
                temp_3 = M2C_FIELD(arg0, void **, 0x3E0);
                M2C_FIELD(temp_3, s64 *, 0x1380) = (s64) (M2C_FIELD(temp_3, s64 *, 0x1380) & ~1);
                temp_4_3 = M2C_FIELD(arg0, void **, 0x3E0);
                M2C_FIELD(temp_4_3, s64 *, 0x770) = (s64) ((M2C_FIELD(temp_4_3, s64 *, 0x770) & ((((0xBFFFFFFF << 0x10) | 0xFFFF) * 2) | 1)) | temp_6);
                D_006233C8 = M2C_FIELD(D_0055F988, s32 *, 0x14) + 0xBB8;
                temp_3_2 = M2C_FIELD(arg0, void **, 0x3E0);
                M2C_FIELD(temp_3_2, s64 *, 0x1370) = (s64) (M2C_FIELD(temp_3_2, s64 *, 0x1370) & temp_9);
                temp_4_4 = M2C_FIELD(arg0, void **, 0x3E0);
                if (M2C_FIELD(temp_4_4, s32 *, 0x440) == 7) {
                    func_0022C6C0(temp_4_4, 1, temp_6, &D_0055F988, &D_006233C8, temp_9, 7);
                }
            }
        }
        if (arg1 != NULL) {
            if (M2C_FIELD(arg0, void **, 0x3E0) != arg1) {
                M2C_FIELD(arg0, void **, 0x3E0) = arg1;
                M2C_FIELD(arg1, void **, 0x480) = arg0;
                func_0014F1C0(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E0), s32 *, 0x948), 0, 1);
                temp_4_5 = M2C_FIELD(arg0, s32 **, 0x10);
                if (temp_4_5 != NULL) {
                    func_00186F10(temp_4_5, arg1);
                }
                func_001F9358(M2C_FIELD(arg0, void **, 0x3E0));
            }
            func_0026BDA8(M2C_FIELD(arg0, s32 *, 0x424));
            temp_4_6 = M2C_FIELD(arg0, s32 **, 0x10);
            if (temp_4_6 != NULL) {
                func_0026BFD0(*temp_4_6);
            }
        } else {
            temp_2_2 = M2C_FIELD(arg0, u64 *, 0x620);
            if (((temp_2_2 >> 0xC) & 0xFF & 1) || ((temp_2_2 >> 0xB) & 0xFF & 1)) {
                if (!(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
                    M2C_FIELD(arg0, void **, 0x3E0) = NULL;
                } else {
                    goto block_26;
                }
            } else {
block_26:
                M2C_FIELD(arg0, u64 *, 0x620) = (u64) (temp_2_2 & 0xFFFBFFFF);
                func_00145CB0(arg0, temp_2_2);
                M2C_FIELD(arg0, void **, 0x3E0) = NULL;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x3EC) = 0;
        var_16 = func_00317658(D_0055F9C0, 0, 1);
        if (var_16 != NULL) {
loop_34:
            temp_2_3 = M2C_FIELD(var_16, void **, 0x480);
            if (temp_2_3 != NULL) {
                if ((((M2C_FIELD(temp_2_3, s32 *, 0x3E8) ^ 2) == 0) ? 0 : 1) == 1) {
                    func_001FD100(var_16, 1);
                    func_001FD090(var_16, 0);
                    func_00397770(M2C_FIELD(var_16, s32 *, 0x48C));
                    var_16 = M2C_FIELD(var_16, void **, 0x14);
                    if (var_16 == NULL) {

                    } else {
                        goto loop_34;
                    }
                } else {
                    func_00146F8C(var_16);
                }
            } else {
                func_00146F68();
            }
        }
    }
}
