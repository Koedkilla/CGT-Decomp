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
M2C_UNK func_00113050();                      /* extern */
M2C_UNK func_0014DCC0();                         /* extern */
s32 func_00181698();                                /* extern */
M2C_UNK func_00183150();                      /* extern */
s32 func_001DB588();                          /* extern */
M2C_UNK func_001E6F28(); /* extern */
M2C_UNK func_001F7E90();   /* extern */
M2C_UNK func_001FC240();                      /* extern */
M2C_UNK func_001FC8F8();        /* extern */
M2C_UNK func_00229090();              /* extern */
M2C_UNK func_0026BD88();                            /* extern */
M2C_UNK func_002F20E0();                       /* extern */
extern void *D_00551AC8;

void func_001E6860(void *arg0) {
    s32 *temp_3_2;
    s32 temp_3;
    s32 temp_4_2;
    s32 var_17;
    s32 var_6;
    void *temp_4;

    var_17 = -1;
    M2C_FIELD(arg0, s8 *, 0x974) = -1;
    temp_4 = M2C_FIELD(arg0, void **, 0x970);
    M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) & 0x80000002);
    if (temp_4 != NULL) {
        func_00229090(temp_4, arg0);
        temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x970), void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
        var_6 = 0;
        if ((temp_3 == 6) || (temp_3 == 9)) {
            var_6 = 1;
        }
        if (var_6 == 0) {
            func_001FC8F8(arg0, 6, var_6);
        }
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x970), void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) != 6) {
            func_001F7E90(arg0, 0, M2C_FIELD(arg0, f32 *, 0xE74), M2C_FIELD(arg0, f32 *, 0xE78));
        }
        var_17 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x970), s32 *, 4);
        if (func_00181698() != 0) {
            func_00183150(M2C_FIELD(arg0, void **, 0x970));
        }
    }
    M2C_FIELD(arg0, s32 *, 0x12E4) = 1;
    M2C_FIELD(arg0, void **, 0x970) = NULL;
    if (M2C_FIELD(arg0, s32 *, 8) & 1) {
        func_002F20E0(M2C_FIELD(arg0, s32 **, 0x2C));
    }
    temp_3_2 = M2C_FIELD(arg0, s32 **, 0x2C);
    *temp_3_2 |= 2;
    func_001E6F28(arg0, M2C_FIELD(arg0, s32 *, 0xA0C), 0, 0, 1);
    func_00113050(arg0);
    M2C_FIELD(arg0, s32 *, 0xD84) = 0;
    M2C_FIELD(arg0, s64 *, 0x1370) = (s64) ((M2C_FIELD(arg0, s64 *, 0x1370) & ((((((0xFFEF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | ((func_001DB588(arg0) & 1) << 0x34));
    func_001FC240(arg0);
    func_0026BD88();
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x480);
    if (temp_4_2 != 0) {
        func_0014DCC0(temp_4_2);
    }
    if (D_00551AC8 != NULL) {
        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32, s32), 0xC)(0x42, m2c_sp, M2C_FIELD(arg0, s32 *, 4), var_17);
    }
}
