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
s32 func_00344BF0();                             /* extern */
M2C_UNK func_00345260(); /* extern */
M2C_UNK func_003452D8();                         /* extern */
M2C_UNK func_003455E8();                            /* extern */
M2C_UNK func_00345798();                            /* extern */
M2C_UNK func_00345E98();                            /* extern */
M2C_UNK func_00346398();                     /* extern */
M2C_UNK func_00366EB8();                            /* extern */
M2C_UNK func_00367938();                            /* extern */
M2C_UNK func_00374CD0();                         /* extern */
s32 func_004BD7E0();                /* extern */
M2C_UNK func_004BEFA0();                   /* extern */
s32 func_004C6458();                         /* extern */
s32 func_004D52E0();           /* extern */
M2C_UNK func_004D7B10();                   /* extern */
M2C_UNK func_004E6150();                            /* extern */
extern s32 D_0055F98C;
extern s32 D_00561654;
extern M2C_UNK D_00603EB8;
extern s32 D_0063F46C;
extern M2C_UNK D_007F3D60;

void func_003455F0(void) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 var_2;

    func_004BEFA0(&D_007F3D60);
    func_00367938();
    temp_16 = func_004C6458(0x76);
    D_00561654 = func_00344BF0(func_004BD7E0(0x48, 0));
    func_003455E8();
    func_00345260(D_00561654, 4, 1, 0);
    func_00345260(D_00561654, 3, 1, 0);
    func_00345260(D_00561654, 6, 1, 0);
    func_00345260(D_00561654, 0x10, 1, 0);
    var_2 = temp_16 & 4;
    if (!(temp_16 & 2)) {
        func_00345260(D_00561654, 0xF, 1, 0);
        var_2 = temp_16 & 4;
    }
    if (var_2 != 0) {
        func_004D7B10(&D_00603EB8);
        func_00374CD0(D_0055F98C);
    }
    temp_16_2 = ((func_004C6458(0x63) ^ 0x68) != 0) ? 0 : 1;
    temp_16_3 = ((func_004C6458(0x64) ^ 0x68) == 0) ? 1 : temp_16_2;
    if ((((func_004C6458(0x61) ^ 0x68) == 0) ? 1 : temp_16_3) == 1) {
        func_00345260(D_00561654, 2, 1, 0);
    }
    func_003452D8(D_00561654);
    func_003455E8();
    func_00366EB8();
    func_00346398(4);
    func_00345E98();
    func_00345798();
    func_004E6150();
    D_0063F46C = func_004D52E0(m2c_sp, 1, 1, 0);
}
