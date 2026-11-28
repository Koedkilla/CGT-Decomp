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
M2C_UNK func_00244E40(); /* extern */
s32 func_00320F50();                    /* extern */
s32 func_00371C10();                         /* extern */
u8 *func_00371E20();                         /* extern */
s32 func_003720D0();                       /* extern */
s32 func_00372938();                         /* extern */
M2C_UNK func_003D87C0();                     /* extern */
M2C_UNK func_004C5658();                 /* extern */
M2C_UNK func_004C56B8();           /* extern */
M2C_UNK func_004C5DE8(); /* extern */
extern s32 D_005520AC;
extern u8 D_005623E8;
extern M2C_UNK D_005F8338;
extern M2C_UNK D_005F8358;

void func_00244C98(void *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    u8 sp200;
    s32 temp_16;
    s32 temp_17;
    s32 temp_21;
    s32 temp_2;
    u8 var_20;
    void *temp_2_2;
    void *temp_3;

    var_20 = 0;
    temp_21 = arg1 & 0xFF;
    do {
        temp_2 = func_00372938(M2C_FIELD(arg0, s32 *, 0x58), var_20);
        if (temp_2 != 1) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x78);
            func_00244E40(arg0, var_20, NULL, NULL, temp_21, fparg0, fparg1, M2C_FIELD(temp_2_2, f32 *, 0x2C), M2C_FIELD(temp_2_2, f32 *, 0x30));
        } else {
            temp_16 = func_00371C10(M2C_FIELD(arg0, s32 *, 0x58), var_20);
            sp200 = var_20;
            temp_17 = (func_003720D0(M2C_FIELD(arg0, s32 *, 0x58), &sp200) == 0) ? temp_2 : 0;
            func_004C5DE8(m2c_sp, 0x100, &D_005F8358, temp_16);
            if (temp_17 == temp_2) {
                func_004C56B8(m2c_sp, &D_005F8338);
                func_004C5658(m2c_sp, func_00320F50(D_005520AC, 0x55CC480E));
            }
            temp_3 = M2C_FIELD(arg0, void **, 0x78);
            func_00244E40(arg0, var_20, m2c_sp, func_00371E20(M2C_FIELD(arg0, s32 *, 0x58), var_20), temp_21, fparg0, fparg1, M2C_FIELD(temp_3, f32 *, 0x2C), M2C_FIELD(temp_3, f32 *, 0x30));
        }
        var_20 = (var_20 + 1) & 0xFF;
    } while (var_20 < 4U);
    func_003D87C0(M2C_FIELD(arg0, s32 *, 0xA4), *func_00371E20(M2C_FIELD(arg0, s32 *, 0x58), D_005623E8));
}
