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
s32 func_002DF188();      /* extern */
M2C_UNK func_00347CF8();                    /* extern */
M2C_UNK func_00347D60();                         /* extern */
M2C_UNK func_00347F08();                         /* extern */
s32 func_00375770();                                /* extern */
M2C_UNK func_003757B0(); /* extern */
M2C_UNK func_003797C8();  /* extern */
M2C_UNK func_00379968(); /* extern */
s32 func_00379C30(); /* extern */
s32 func_004BD510();                             /* extern */
M2C_UNK func_004BD548();                    /* extern */
s32 func_004BD7E0();                /* extern */
M2C_UNK func_004C6520(); /* extern */
s32 func_004C76FC();               /* extern */
M2C_UNK func_004C9058();      /* extern */
M2C_UNK func_00539228(); /* extern */
M2C_UNK func_00539598(); /* extern */
M2C_UNK func_00539850(); /* extern */
M2C_UNK func_00539B50(); /* extern */
M2C_UNK func_00539D10(); /* extern */
M2C_UNK func_00545628(); /* extern */
M2C_UNK func_00545880(); /* extern */
M2C_UNK func_00545A58(); /* extern */
M2C_UNK func_00545C00(); /* extern */
M2C_UNK func_00545DD8(); /* extern */
M2C_UNK func_005460E8(); /* extern */
M2C_UNK func_00546418(); /* extern */
M2C_UNK func_00546748(); /* extern */
M2C_UNK func_00546A78(); /* extern */
M2C_UNK func_00546DA8(); /* extern */
M2C_UNK func_005470D8(); /* extern */
M2C_UNK func_00547408(); /* extern */
M2C_UNK func_00547738(); /* extern */
M2C_UNK func_00547A68(); /* extern */
M2C_UNK func_00547DC0(); /* extern */
M2C_UNK func_00548120(); /* extern */
M2C_UNK func_00548418(); /* extern */
M2C_UNK func_00548740(); /* extern */
M2C_UNK func_005488A8();          /* extern */
M2C_UNK func_005488C8();          /* extern */
M2C_UNK func_005488E8();          /* extern */
extern s32 D_0055F6C0;
extern s32 D_0055F984;
extern s32 *D_0056167C;
extern s32 D_0057A6E4;
extern M2C_UNK D_00600320;
extern M2C_UNK D_00600A98;
extern M2C_UNK D_00600AA0;
extern M2C_UNK D_00600AB0;
extern M2C_UNK D_00600AC0;
extern M2C_UNK D_00600AD0;
extern M2C_UNK D_00600AE0;
extern M2C_UNK D_00600AF0;
extern M2C_UNK D_00600B00;
extern M2C_UNK D_00600B10;
extern M2C_UNK D_00600B20;
extern M2C_UNK D_00600B38;
extern M2C_UNK D_00600B48;
extern M2C_UNK D_00600B58;
extern M2C_UNK D_00600B68;
extern M2C_UNK D_00600B78;
extern M2C_UNK D_00600B88;
extern M2C_UNK D_00600B98;
extern M2C_UNK D_00600BA8;
extern M2C_UNK D_00600BB8;
extern M2C_UNK D_00600BC8;
extern M2C_UNK D_00600BD8;
extern M2C_UNK D_00600BF0;
extern M2C_UNK D_00600BF8;
extern M2C_UNK D_00600C08;
extern M2C_UNK D_00600C18;
extern M2C_UNK D_00600C28;
extern M2C_UNK D_00600C38;
extern M2C_UNK D_00600C48;
extern M2C_UNK D_006362A0;
extern M2C_UNK D_00637060;
extern M2C_UNK D_00637088;
extern M2C_UNK D_00637100;
extern M2C_UNK D_006439B8;
extern M2C_UNK D_006439E0;
extern M2C_UNK D_00643A08;
extern M2C_UNK D_00643A30;
extern M2C_UNK D_00643A58;
extern M2C_UNK D_00643A80;
extern M2C_UNK D_00643AA8;
extern M2C_UNK D_00643AD0;
extern M2C_UNK D_00643AF8;
extern M2C_UNK D_00643B20;
extern M2C_UNK D_00643B48;
extern M2C_UNK D_00643B70;
extern M2C_UNK D_00643B98;
extern M2C_UNK D_00643BC0;
extern M2C_UNK D_00643BE8;
extern M2C_UNK D_007A6250;
extern M2C_UNK D_007A6278;
extern M2C_UNK D_007A63B8;
extern M2C_UNK D_007F3D10;
extern M2C_UNK D_007F3D38;

void func_002E7468(void *arg0, s32 arg1) {
    M2C_UNK sp200;
    s32 sp204;
    M2C_UNK *var_16;
    s32 temp_20;

    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x234) = 0x64;
        M2C_FIELD(arg0, s32 *, 0x238) = 0xFA;
        M2C_FIELD(arg0, s32 *, 0x23C) = 0xC8;
    }
    sp204 = 0;
    temp_20 = func_004BD510(D_0057A6E4);
    func_004C9058(m2c_sp, &D_00600A98, M2C_FIELD(arg0, s32 *, 0x220));
    var_16 = &sp200;
    if (func_00379C30(m2c_sp, var_16, &sp204, D_0057A6E4, 0x13) != 0) {
        func_003797C8(var_16, 0, m2c_sp);
        func_004C6520(var_16, &D_00600320, &D_0055F6C0);
    } else {
        if (func_00375770() != 0) {
            func_003757B0(func_00375770(), m2c_sp, m2c_sp, 0, 0);
        }
        D_0055F6C0 = -1;
        var_16 = NULL;
    }
    if (arg1 == 0) {
        func_00539228(&D_00637060, &D_00600AA0, 0x7D0, 0x2F, var_16, 0x10);
        func_00539598(&D_006362A0, &D_00600AB0, 0xA, 0x30, var_16, 0x10);
        func_00539850(&D_00637088, &D_00600AC0, 0x7D0, 0x2C, var_16, 0);
        func_00545628(&D_00637100, &D_00600AD0, 0x7D0, 0x2D, var_16, 0);
        func_00539B50(&D_007A6250, &D_00600AE0, 0x7D0, 0x18, var_16, 0);
        func_00539D10(&D_007A6278, &D_00600AF0, 0x7D0, 0x18, var_16, 0);
        func_00545880(&D_007A63B8, &D_00600B00, 0x7D0, 0x19, var_16, 0);
        func_00545A58(&D_007F3D10, &D_00600B10, 0x1388, 0x71, var_16, 0x10);
        func_00545A58(&D_007F3D38, &D_00600B20, 0x1388, 0x72, var_16, 0x10);
        func_00545C00(&D_006439B8, &D_00600B38, 0x1388, 0x6A, var_16, 0x10);
        func_00545DD8(&D_006439E0, &D_00600B48, 0x1388, 0x6A, var_16, 0x10);
        func_005460E8(&D_00643A08, &D_00600B58, 0x1388, 0x6A, var_16, 0);
        func_00546418(&D_00643A30, &D_00600B68, 0x1388, 0x6A, var_16, 0);
        func_00546748(&D_00643A58, &D_00600B78, 0x1388, 0x6A, var_16, 0);
        func_00546A78(&D_00643A80, &D_00600B88, 0x1388, 0x6A, var_16, 0);
        func_00546DA8(&D_00643AA8, &D_00600B98, 0x1388, 0x6A, var_16, 0);
        func_005470D8(&D_00643AD0, &D_00600BA8, 0x1388, 0x6A, var_16, 0);
        func_00547408(&D_00643AF8, &D_00600BB8, 0x1388, 0x6A, var_16, 0);
        func_00547738(&D_00643B20, &D_00600BC8, 0x1388, 0x6A, var_16, 0);
        func_00547A68(&D_00643B48, &D_00600BD8, 0x1388, 0x6A, var_16, 0);
        func_00547DC0(&D_00643B70, &D_00600BF0, 0x1388, 0x69, var_16, 0);
        func_00548120(&D_00643B98, &D_00600BF8, 0x1388, 0x66, var_16, 0);
        func_00548418(&D_00643BE8, &D_00600C08, 0x1388, 0x68, var_16, 0);
        func_00548740(&D_00643BC0, &D_00600C18, 0x1388, 0x67, var_16, 0);
        if (var_16 != NULL) {
            func_00379968(var_16, 0, m2c_sp, 0x200);
            if (func_004C76FC(m2c_sp, &D_00600C28) == 0) {
                func_004C6520(var_16, &D_00600320, arg0 + 0x234);
            }
            func_00379968(var_16, 0, m2c_sp, 0x200);
            if (func_004C76FC(m2c_sp, &D_00600C38) == 0) {
                func_004C6520(var_16, &D_00600320, arg0 + 0x238);
            }
            func_00379968(var_16, 0, m2c_sp, 0x200);
            if (func_004C76FC(m2c_sp, &D_00600C48) == 0) {
                func_004C6520(var_16, &D_00600320, arg0 + 0x23C);
            }
        }
        func_00347CF8(*D_0056167C, M2C_FIELD(arg0, s32 *, 0x220));
        func_00347D60(*D_0056167C);
        func_00347F08(*D_0056167C);
    } else {
        func_005488A8(&D_00637060, 0x10);
        func_005488C8(&D_006362A0, 0x10);
        func_005488E8(&D_00643BC0, 0);
    }
    D_0055F984 = func_002DF188(func_004BD7E0(0x18, 0x4B), M2C_FIELD(arg0, s32 *, 0x234), 0, 0);
    func_004BD548(D_0057A6E4, temp_20);
}
